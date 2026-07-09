using System;
using UnityEngine;

namespace Simulator.Core.OS
{
    [AttributeUsage(AttributeTargets.Class, AllowMultiple = false, Inherited = false)]
    public class ApplicationInfo : Attribute
    {
        #region Public Properties
        public string Name { get; private set; }
        public Sprite Icon { get; private set; }
        #endregion

        #region Public Methods
        public ApplicationInfo(string name, Sprite icon)
        {
            Name = name;
            Icon = icon;
        }
        #endregion
    }
}