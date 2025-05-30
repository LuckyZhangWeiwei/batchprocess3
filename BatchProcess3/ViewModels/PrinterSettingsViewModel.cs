using CommunityToolkit.Mvvm.ComponentModel;

namespace BatchProcess3.ViewModels;

public partial class PrinterSettingsViewModel : ConfirmDialogViewModel
{
    [ObservableProperty] private string _name = "";
    [ObservableProperty] private string _description = "";
    [ObservableProperty] private uint _copies = 1;

    public PrinterSettingsViewModel()
    {
        Title = "Printer Settings";
        Message = "Specify the printer settings to use for each paper size, or leave as default.";
    }
}