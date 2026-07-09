namespace Simulator.Core
{
    public class PIDController
    {
        #region Public Properties
        public float KP { get; set; }
        public float KI { get; set; }
        public float KD { get; set; }
        #endregion

        #region Private Fields
        private float m_previousError;
        private float m_integral;
        #endregion

        #region Public Methods
        public PIDController()
        {
            m_previousError = 0.0f;
            m_integral = 0.0f;
        }

        public float Update(float desired, float current, float deltaTime)
        {
            float error = desired - current;
            // Calculate proportional term.
            float proportional = KP * error;
            // Calculate Integral term.
            m_integral += KI * error * deltaTime;
            // Calculate Derivative term.
            float derivative = KD * (error - m_previousError) / deltaTime;
            // Update previous error.
            m_previousError = error;
            // Calculate total output.
            float output = proportional + m_integral + derivative;

            return output;
        }
        #endregion
    }
}