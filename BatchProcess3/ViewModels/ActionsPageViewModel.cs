using System.Collections.ObjectModel;
using BatchProcess3.Data;
using CommunityToolkit.Mvvm.ComponentModel;
using CommunityToolkit.Mvvm.Input;
using System.Linq;

namespace BatchProcess3.ViewModels;

public partial class ActionsPageViewModel() : PageViewModel(ApplicationPageNames.Actions)
{
    [ObservableProperty] private ObservableCollection<ActionsPrintViewModel> _printList = [];

    [ObservableProperty] private ActionsPrintViewModel? _selectedPrintListItem;

    [ObservableProperty] private ObservableCollection<ActionsPrinterProfileViewModel> _printerProfiles = [];

    [RelayCommand]
    public void RefreshActionsPage(ActionsTabNames tabName)
    {
        switch (tabName)
        {
            case ActionsTabNames.Print: FetchPrintActionsData(); break;
        }
    }

    [RelayCommand]
    private void FetchPrintActionsData()
    {
        PrintList =
        [
            new ActionsPrintViewModel()
            {
                Id = "1", JobName = "Print Only Drawings", Description = "Prints only drawing files",
                PrintDrawingRange = "0, 5, 7-8", PrintDrawings = true,
                DrawingExclusionList =
                    $"Some item 1{System.Environment.NewLine}Some item 2{System.Environment.NewLine}Some item 3",
                PrinterProfileId = "1"
            },
            new ActionsPrintViewModel
            {
                Id = "2", JobName = "Print All Drawings Scale To Fit",
                Description = "Prints drawing scaled to fit the paper", PrintDrawings = true, PrinterProfileId = "2"
            },
            new ActionsPrintViewModel
            {
                Id = "3", JobName = "Print 3D Models A3", Description = "Prints models as 3D visuals",
                PrintModels = true, PrinterProfileId = "3"
            },
        ];
        PrinterProfiles =
        [
            new ActionsPrinterProfileViewModel
            {
                Name = "Print Landscape",
                Description = "Prints all files in Landscape mode, 3 copies",
                Copies = 3,
            },
            new ActionsPrinterProfileViewModel
            {
                Name = "Print Portrait",
                Description = "Prints all files in Portrait mode, 1 copies",
                Copies = 1,
            },
            new ActionsPrinterProfileViewModel
            {
                Name = "B&W A3",
                Description = "Make all A3 prints black and white",
                Copies = 5,
            }
        ];
    }

    protected override void OnDesignTimeConstructor()
    {
        FetchPrintActionsData();
    }

    [RelayCommand]
    private void DeletePrintItem(string id)
    {
        if (PrintList.Count(x => x.Id == id) != 1) return;

        PrintList.Remove(PrintList.Single(x => x.Id == id));
    }

    [RelayCommand]
    private void AddPrintItem()
    {
        var newItem = new ActionsPrintViewModel
        {
            JobName = "New Job",
            IsSelected = true,
            IsNewItem = true
        };
        PrintList.Add(newItem);
    }
}