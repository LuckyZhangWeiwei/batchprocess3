using System.Collections.ObjectModel;
using CommunityToolkit.Mvvm.ComponentModel;

namespace BatchProcess3.ViewModels;

public partial class ActionsPrinterProfileViewModel: ViewModelBase
{
    [ObservableProperty]
    private string _id;
    
    [ObservableProperty]
    private string _name;
    
    [ObservableProperty]
    private string _description;
    
    [ObservableProperty]
    private ObservableCollection<ActionsPrinterSettingsViewModel> _printerSettings;

    [ObservableProperty]
    private int _copies;

    // public ActionsPrinterProfileViewModel() : base()
    // {
    //     Title = "Print Settings";
    //     Message = "Specify the printer settings to use for each paper size, or leave as default.";
    //     ConfirmText = "Save";
    //     CancelText = "Cancel";
    // }
}