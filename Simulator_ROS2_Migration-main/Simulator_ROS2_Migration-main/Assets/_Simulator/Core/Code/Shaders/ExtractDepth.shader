Shader "Simulator/Core/ExtractDepth"
{
    Properties
    {
        _MainTex ("Main Texture", 2D) = "white" { }
    }

    SubShader
    {
        Tags { "RenderPipeline" = "UniversalPipeline" "RenderType" = "Transparent" "Queue" = "Transparent" }

        HLSLINCLUDE

        #include "Packages/com.unity.render-pipelines.universal/ShaderLibrary/Core.hlsl"

        ENDHLSL

        Pass
        {
            Name "CopyDepth"

            ZTest Always
            ZWrite Off
            Cull Off

            HLSLPROGRAM

            #pragma vertex VertexPass
            #pragma fragment FragmentPass

            struct VertexPassInput
            {
                uint vertexID : SV_VertexID;
            };

            struct FragmentPassInput
            {
                float4 positionCS : SV_POSITION;
                float2 uv : TEXCOORD0;

                static FragmentPassInput Create(float4 positionCS, float2 uv)
                {
                    FragmentPassInput input;
                    input.positionCS = positionCS;
                    input.uv = uv;
                    return input;
                }
            };

            FragmentPassInput VertexPass(VertexPassInput input)
            {
                return FragmentPassInput::Create(GetFullScreenTriangleVertexPosition(input.vertexID), GetFullScreenTriangleTexCoord(input.vertexID));
            }

            TEXTURE2D(_CameraDepthTexture);
            SAMPLER(sampler_CameraDepthTexture);

            float FragmentPass(FragmentPassInput input) : SV_Target
            {
                float depth = SAMPLE_TEXTURE2D(_CameraDepthTexture, sampler_CameraDepthTexture, float2(input.uv.x, 1.0 - input.uv.y)).r;
                return LinearEyeDepth(depth, _ZBufferParams) * (1000.0 / (1 << 16));
            }
            ENDHLSL
        }
    }
}