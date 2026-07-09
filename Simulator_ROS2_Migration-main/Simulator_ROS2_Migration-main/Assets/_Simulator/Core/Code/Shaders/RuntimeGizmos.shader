Shader "Simulator/Core/RuntimeGizmos"
{
    Properties
    {
        _Color ("Color", Color) = (1.0, 1.0, 1.0, 1.0)
        _LineWidth ("Line Width", Float) = 1.0
    }

    SubShader
    {
        Tags { "RenderPipeline" = "UniversalPipeline" "RenderType" = "Transparent" "Queue" = "Transparent" }

        HLSLINCLUDE

        #include "Packages/com.unity.render-pipelines.universal/ShaderLibrary/Core.hlsl"

        CBUFFER_START(UnityPerMaterial)
            float4 _Color;
            float _LineWidth;
        CBUFFER_END

        ENDHLSL

        Pass
        {
            Name "Line"

            Blend SrcAlpha OneMinusSrcAlpha
            Cull Off
            ZTest Off
            ZWrite Off

            HLSLPROGRAM

            #pragma vertex VertexPass
            #pragma geometry GeometryPass
            #pragma fragment FragmentPass

            struct VertexPassInput
            {
                float4 positionOS : POSITION;
            };

            struct GeometryPassInput
            {
                float4 positionCS : SV_POSITION;

                static GeometryPassInput Create(float4 positionCS)
                {
                    GeometryPassInput input;
                    input.positionCS = positionCS;
                    return input;
                }
            };

            struct FragmentPassInput
            {
                float4 positionCS : SV_POSITION;

                static FragmentPassInput Create(float4 positionCS)
                {
                    FragmentPassInput input;
                    input.positionCS = positionCS;
                    return input;
                }
            };

            GeometryPassInput VertexPass(VertexPassInput input)
            {
                return GeometryPassInput::Create(GetVertexPositionInputs(input.positionOS.xyz).positionCS);
            }

            [maxvertexcount(6)]
            void GeometryPass(line GeometryPassInput inputs[2], inout TriangleStream<FragmentPassInput> outputStream)
            {
                float4 start = inputs[0].positionCS;
                float4 end = inputs[1].positionCS;

                // Pretty much copied from https://stackoverflow.com/a/59850462.
                float lineLength = length(end - start);
                float2 direction = normalize((end.xy / end.w - start.xy / start.w) * _ScreenParams.xy);
                float2 offset = float2(-direction.y, direction.x) * _LineWidth / _ScreenParams.xy;

                float4 a = start + - float4(offset * start.w, 0.0f, 0.0f);
                float4 b = start + float4(offset * start.w, 0.0f, 0.0f);
                float4 c = end - float4(offset * end.w, 0.0f, 0.0f);
                float4 d = end + float4(offset * end.w, 0.0f, 0.0f);

                outputStream.Append(FragmentPassInput::Create(a)); //
                outputStream.Append(FragmentPassInput::Create(c)); //
                outputStream.Append(FragmentPassInput::Create(b)); //
                outputStream.RestartStrip();

                outputStream.Append(FragmentPassInput::Create(b)); //
                outputStream.Append(FragmentPassInput::Create(c)); //
                outputStream.Append(FragmentPassInput::Create(d)); //
                outputStream.RestartStrip();
            }

            float4 FragmentPass(FragmentPassInput input) : SV_Target
            {
                return _Color;
            }
            ENDHLSL
        }
    }
}
