using System.Text.Json;
using System.Text.Json.Serialization;
using CommunityToolkit.Mvvm.ComponentModel;

namespace BatchProcess3.ViewModels;

public partial class ActionsPrintViewModel : ViewModelBase
{
    [property: JsonIgnore] private string _saveState = "";

    [ObservableProperty] [NotifyPropertyChangedFor(nameof(HasChanged))]
    private string _id = "";

    [ObservableProperty] [NotifyPropertyChangedFor(nameof(HasChanged))]
    private string _jobName = "";

    [ObservableProperty] [NotifyPropertyChangedFor(nameof(HasChanged))] [property: JsonIgnore]
    private bool _isSelected;

    [ObservableProperty] [NotifyPropertyChangedFor(nameof(HasChanged))]
    private string _description = "";

    [ObservableProperty] [NotifyPropertyChangedFor(nameof(HasChanged))]
    private string _printDrawingRange = "";

    [ObservableProperty] [NotifyPropertyChangedFor(nameof(HasChanged))]
    private string _drawingExclusionList = "";

    [ObservableProperty]
    [NotifyPropertyChangedFor(nameof(DrawingExclusionListTitle))]
    [NotifyPropertyChangedFor(nameof(HasChanged))]
    private bool _drawingExclusionIsWhiteList;

    [JsonIgnore] public string DrawingExclusionListTitle => DrawingExclusionIsWhiteList ? "White List" : "Black List";

    [ObservableProperty] [NotifyPropertyChangedFor(nameof(HasChanged))]
    private bool _printModels;

    [ObservableProperty] [NotifyPropertyChangedFor(nameof(HasChanged))]
    private bool _printDrawings;

    [ObservableProperty] private bool _isNewItem;

    [ObservableProperty] [NotifyPropertyChangedFor(nameof(HasChanged))]
    private string _printerProfileId = "";

    [JsonIgnore]
    public bool HasChanged => IsNewItem || (_saveState != "" && _saveState != JsonSerializer.Serialize(this));

    public void SetSavedState()
    {
        _saveState = JsonSerializer.Serialize(this);
        OnPropertyChanged(nameof(HasChanged));
    }

    public void RestoreSavedState()
    {
        var savedState = JsonSerializer.Deserialize<ActionsPrintViewModel>(_saveState);

        foreach (var propertyInfo in GetType().GetProperties())
        {
            if (!propertyInfo.CanWrite) continue;

            if (propertyInfo.GetCustomAttributes(typeof(JsonIgnoreAttribute), false).GetLength(0) > 0) continue;

            var originalValue = propertyInfo.GetValue(savedState);

            propertyInfo.SetValue(this, originalValue);
        }
    }
}