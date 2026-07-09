using System.Collections.Generic;

namespace Simulator.Core
{
    public class RollingAverage
    {
        #region Public Properties
        public float Average { get; private set; }
        #endregion

        #region Private Fields
        private readonly int m_size;
        private readonly Queue<float> m_window;
        #endregion

        #region Public Methods
        public RollingAverage(int size)
        {
            m_size = size;
            m_window = new();
        }

        public void Update(float newSample)
        {
            m_window.Enqueue(newSample);

            if (m_window.Count > m_size)
            {
                m_window.Dequeue();
            }

            Average = CalculateSum() / m_window.Count;
        }
        #endregion

        #region Private Methods
        private float CalculateSum()
        {
            var sum = 0.0f;

            foreach (var value in m_window)
            {
                sum += value;
            }
            return sum;
        }
        #endregion
    }
}