using System.Text.Json;
using System.Text.Json.Serialization;
using CommunityToolkit.Mvvm.ComponentModel;

namespace BatchProcess3.ViewModels;

public class ViewModelBase : ObservableObject
{
    private JsonSerializerOptions _jsonOptions = new()
    {
        IgnoreReadOnlyFields = false,
        IgnoreReadOnlyProperties = false,
        WriteIndented = true,
        NumberHandling = JsonNumberHandling.AllowNamedFloatingPointLiterals
    };

    [property: JsonIgnore] private string _savedState = "";

    [JsonIgnore]
    public virtual bool HasChanged => _savedState != "" && _savedState != JsonSerializer.Serialize(this, _jsonOptions);

    protected ViewModelBase()
    {
        // Detect design time
        if (Avalonia.Controls.Design.IsDesignMode)
            OnDesignTimeConstructor();
    }

    protected virtual void OnDesignTimeConstructor()
    {
    }

    public void SetSavedState()
    {
        _savedState = GetState();

        OnPropertyChanged(nameof(HasChanged));
    }

    public string GetState() => JsonSerializer.Serialize(this, GetType().DeclaringType ?? GetType(), _jsonOptions);

    public void RestoreState(string? stateToRestore = null)
    {
        stateToRestore ??= _savedState;

        var type = GetType().DeclaringType ?? GetType();

        var savedState = JsonSerializer.Deserialize(stateToRestore, type, _jsonOptions);

        foreach (var propertyInfo in type.GetProperties())
        {
            // Only set setters, not get only properties
            if (!propertyInfo.CanWrite)
                continue;

            // Ignore any properties that have a JsonIgnore attribute
            if (propertyInfo.GetCustomAttributes(typeof(JsonIgnoreAttribute), false).GetLength(0) > 0)
                continue;

            // Pull the saved value
            var originalValue = propertyInfo.GetValue(savedState);

            // Restore it to this class
            propertyInfo.SetValue(this, originalValue);
        }
    }
}