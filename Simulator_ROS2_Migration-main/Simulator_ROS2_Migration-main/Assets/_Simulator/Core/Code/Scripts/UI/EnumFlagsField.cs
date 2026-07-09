using System;
using System.Linq;
using UnityEngine.UIElements;

namespace Simulator.Core.UI
{
    public class EnumFlagsField : BaseField<Enum>
    {
        #region Public Properties
        public Type Type
        {
            get => m_enumData.m_type;

            set
            {
                m_enumData.m_type = value;

                if (value == null)
                {
                    return;
                }

                m_enumData.m_underlyingType = Enum.GetUnderlyingType(value);
                m_enumData.m_names = Enum.GetNames(value);
                m_enumData.m_values = Enum.GetValues(value);

                if (m_enumData.m_underlyingType == typeof(ulong))
                {
                    // Enumerable.Sum does not support ulong type: https://stackoverflow.com/questions/35612997/c-sharp-enumerable-sum-method-doesnt-support-ulong-type
                    m_enumData.m_sum = m_enumData.m_values.Cast<object>().Aggregate(0UL, (a, b) => Convert.ToUInt64(a) + Convert.ToUInt64(b));
                }
                else
                {
                    m_enumData.m_sum = m_enumData.m_values.Cast<object>().Sum(value => Convert.ToInt64(value));
                }

                this.value = (Enum)Enum.ToObject(value, 0);
            }
        }
        #endregion

        #region Private Fields
        private static readonly string c_ussClassName = "simulator-enum-flags-field";
        private static readonly string c_textUSSClassName = c_ussClassName + "__text";
        private static readonly string c_arrowUSSClassName = c_ussClassName + "__arrow";
        private static readonly string c_labelUSSClassName = c_ussClassName + "__label";
        private static readonly string c_inputUSSClassName = c_ussClassName + "__input";

        private const string c_mixedLabel = "Mixed...";
        private const string c_everythingLabel = "Everything";
        private const string c_nothingLabel = "Nothing";

        private readonly VisualElement m_input;
        private readonly TextElement m_inputText;
        private readonly VisualElement m_inputArrow;

        private EnumData m_enumData;
        #endregion

        #region Public Methods
        public EnumFlagsField() : this(null) { }

        public EnumFlagsField(string label) : base(label, new VisualElement())
        {
            AddToClassList(c_ussClassName);
            labelElement.AddToClassList(c_labelUSSClassName);

            // BaseField<> has some crucial functionality marked as internal.
            // Using the workaround mentioned in
            //
            //     - https://forum.unity.com/threads/extensibility-issues.700724/#post-7281940
            //
            // allows us to still get access to the internal functionality.
            m_input = this.Q<VisualElement>(className: BaseField<Enum>.inputUssClassName);
            m_input.AddToClassList(c_inputUSSClassName);
            m_input.pickingMode = PickingMode.Ignore;

            m_inputText = new();
            m_inputText.AddToClassList(c_textUSSClassName);
            m_inputText.pickingMode = PickingMode.Ignore;
            m_input.Add(m_inputText);

            m_inputArrow = new();
            m_inputArrow.AddToClassList(c_arrowUSSClassName);
            m_inputArrow.pickingMode = PickingMode.Ignore;
            m_input.Add(m_inputArrow);

            RegisterCallback<MouseDownEvent>(OnMouseDown);
            this.RegisterValueChangedCallback(OnChange);
        }

        public override void SetValueWithoutNotify(Enum newValue)
        {
            if (rawValue == newValue)
            {
                return;
            }

            base.SetValueWithoutNotify(newValue);

            if (Type == null)
            {
                return;
            }

            UpdateInputText();
        }
        #endregion

        #region Private Methods
        private void OnMouseDown(MouseDownEvent @event)
        {
            if (labelElement.ContainsPoint(this.ChangeCoordinatesTo(labelElement, @event.localMousePosition)))
            {
                return;
            }

            AddMenu();
            @event.StopPropagation();
        }

        private void AddMenu()
        {
            if (Type == null)
            {
                return;
            }

            var menu = new GenericDropdownMenu();

            menu.AddItem(c_nothingLabel, m_enumData.m_type.HasNoFlags(value), () =>
            {
                value = (Enum)Enum.ToObject(m_enumData.m_type, 0);
            });

            menu.AddItem(c_everythingLabel, m_enumData.m_type.HasAllFlags(value), () =>
            {
                value = (Enum)Enum.ToObject(m_enumData.m_type, m_enumData.m_sum);
            });

            for (var index = 0; index < m_enumData.m_names.Length; index++)
            {
                AddMenuItem(menu, index);
            }
            menu.DropDown(m_input.worldBound, this, true);
        }

        private void AddMenuItem(GenericDropdownMenu menu, int index)
        {
            menu.AddItem(m_enumData.m_names[index], m_enumData.m_type.HasFlags(value, m_enumData.m_values.GetValue(index)), () =>
            {
                value = m_enumData.m_type.SetFlags
                (
                    value,
                    m_enumData.m_values.GetValue(index),
                    !m_enumData.m_type.HasFlags(value, m_enumData.m_values.GetValue(index))
                );
            });
        }

        private void OnChange(ChangeEvent<Enum> @event)
        {
            UpdateInputText();
        }

        private void UpdateInputText()
        {
            if (m_enumData.m_type.HasNoFlags(value))
            {
                m_inputText.text = c_nothingLabel;
            }
            else if (m_enumData.m_type.HasAllFlags(value))
            {
                m_inputText.text = c_everythingLabel;
            }
            else if (value.ToString().Contains(','))
            {
                m_inputText.text = c_mixedLabel;
            }
            else
            {
                m_inputText.text = value.ToString();
            }
        }
        #endregion

        #region Public Classes, Enums and Structs
        public new class UxmlFactory : UxmlFactory<EnumFlagsField, UxmlTraits> { }

        public new class UxmlTraits : BaseField<Enum>.UxmlTraits
        {
            #region Private Fields
            private readonly UxmlTypeAttributeDescription<Enum> m_type = new() { name = "type", defaultValue = typeof(UnityEngine.WebCamFlags) };
            #endregion

            #region Public Methods
            public override void Init(VisualElement element, IUxmlAttributes attributes, CreationContext context)
            {
                base.Init(element, attributes, context);
                var enumFlagsField = element as EnumFlagsField;
                enumFlagsField.Type = m_type.GetValueFromBag(attributes, context);
            }
            #endregion
        }
        #endregion

        #region Private Classes, Enums and Structs
        private struct EnumData
        {
            #region Public Fields
            public Type m_type;
            public Type m_underlyingType;
            public string[] m_names;
            public Array m_values;
            public object m_sum;
            #endregion
        }
        #endregion
    }
}