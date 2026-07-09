using Simulator.Core.OS;

namespace Simulator.Core.Interaction
{
    [ApplicationDatabase.Entry(iconAddressable: "Textures/Inspector")]
    public class Inspector : Application
    {
        #region Private Fields
        private Application m_inspector;
        #endregion

        #region Public Methods
        public override void Start()
        {
            Selectable.OnSelectedChanged += OnSelectableChanged;
            OnSelectableChanged();
        }

        public override void Update()
        {
            m_inspector?.Update();
        }

        public override void OnDestroy()
        {
            m_inspector?.OnDestroy();
        }
        #endregion

        #region Private Methods
        private void OnSelectableChanged()
        {
            m_inspector?.OnDestroy();
            m_inspector = null;
            Clear();

            if (Selectable.Selected == null)
            {
                return;
            }

            m_inspector = Selectable.Selected.InstantiateInspector();

            if (m_inspector == null)
            {
                return;
            }

            Add(m_inspector);
            m_inspector.Start();
        }
        #endregion
    }
}