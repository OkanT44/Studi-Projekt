namespace Simulator.Core
{
    /// <summary>
    /// Static class that specifies a list of assembly prefixes that can be skipped by our application code when looking for custom attributes.
    /// </summary>
    public static class IgnoredAssemblies
    {
        #region Public Fields
        /// <summary>
        /// The assembly prefixes that can be ignored while looking for custom attributes.
        /// </summary>
        ///
        /// <remarks>
        /// Based on <a href="https://github.com/yasirkula/UnityIngameDebugConsole/blob/master/Plugins/IngameDebugConsole/Scripts/DebugLogConsole.cs">link</a>.
        /// </remarks>
        public static readonly string[] c_prefixes = new[]
        {
            "Anonymously Hosted DynamicMethods Assembly",
            "Assembly-CSharp-Editor",
            "Assembly-UnityScript-Editor",
            "AssetStoreTools",
            "Bee.BeeDriver",
            "Boo.",
            "ExCSS.Unity",
            "I18N",
            "ICSharpCode.",
            "Microsoft.GeneratedCode",
            "Mono.",
            "Newtonsoft.Json",
            "PPv2URPConverters",
            "PlayerBuildProgramLibrary.Data",
            "SyntaxTree.",
            "System",
            "TextMeshPro",
            "Unity",
            "UnityScript.",
            "log4net",
            "mscorlib",
            "netstandard",
            "nunit.",
            "unityplastic",
        };
        #endregion
    }
}