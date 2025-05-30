using System.Collections.ObjectModel;
using BatchProcess3.Data;
using CommunityToolkit.Mvvm.ComponentModel;
using CommunityToolkit.Mvvm.Input;
using System.Linq;
using System.Threading.Tasks;
using BatchProcess3.Services;

namespace BatchProcess3.ViewModels;

public partial class ActionsPageViewModel(
    MainViewModel mainViewModel,
    DialogService dialogService
)
    : PageViewModel(ApplicationPageNames.Actions)
{
    PrinterProfileViewModel defaultPrinterProfile = new()
    {
        Id = "0",
        Name = "(default)",
        Description = "Use all default settings",
        Copies = 1,
    };

    [ObservableProperty] [NotifyPropertyChangedFor(nameof(PrintListHasItems))]
    private ObservableCollection<ActionsPrintViewModel> _printList = [];

    public bool PrintListHasItems => PrintList.Any();

    [ObservableProperty] [NotifyPropertyChangedFor(nameof(SelectedPrintListItem))]
    private string _selectedPrintListItemId = "";

    public ActionsPrintViewModel? SelectedPrintListItem =>
        PrintList.FirstOrDefault(f => f.Id.Equals(SelectedPrintListItemId));

    [ObservableProperty] private ObservableCollection<PrinterProfileViewModel> _printerProfiles = [];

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
        PrinterProfiles =
        [
            defaultPrinterProfile,
            new PrinterProfileViewModel
            {
                Id = "1",
                Name = "Print Landscape",
                Description = "Prints all files in Landscape mode, 3 copies",
                Copies = 3,
            },
            new PrinterProfileViewModel
            {
                Id = "2",
                Name = "Print Portrait",
                Description = "Prints all files in Portrait mode, 1 copies",
                Copies = 1,
            },
            new PrinterProfileViewModel
            {
                Id = "3",
                Name = "B&W A3",
                Description = "Make all A3 prints black and white",
                Copies = 5,
            }
        ];

        PrintList =
        [
            new ActionsPrintViewModel()
            {
                Id = "1",
                JobName = "Print Only Drawings",
                Description = "Prints only drawing files",
                PrintDrawingRange = "0, 5, 7-8", PrintDrawings = true,
                DrawingExclusionList =
                    $"Some item 1{System.Environment.NewLine}Some item 2{System.Environment.NewLine}Some item 3",
                PrinterProfileId = "1",
            },
            new ActionsPrintViewModel
            {
                Id = "2",
                JobName = "Print All Drawings Scale To Fit",
                Description = "Prints drawing scaled to fit the paper",
                PrintDrawings = true,
                PrinterProfileId = "2",
            },
            new ActionsPrintViewModel
            {
                Id = "3",
                JobName = "Print 3D Models A3",
                Description = "Prints models as 3D visuals",
                PrintModels = true,
                PrinterProfileId = "3",
            },
        ];

        PrintList.CollectionChanged += (_, args) => OnPropertyChanged(nameof(PrintListHasItems));

        if (PrintList.Any())
        {
            SelectedPrintListItemId = PrintList.First().Id;

            foreach (var printItem in PrintList)
            {
                printItem.SetSavedState();
            }
        }
    }

    protected override void OnDesignTimeConstructor()
    {
        FetchPrintActionsData();
    }

    [RelayCommand]
    private async Task DeletePrintItem(string id)
    {
        if (PrintList.Count(x => x.Id == id) != 1) return;

        await DeletePrintItemFromUi(id);
    }

    private async Task DeletePrintItemFromUi(string id, bool warn = true)
    {
        var toDelIndex = PrintList.IndexOf(PrintList.First(x => x.Id == id));

        if (toDelIndex == -1) return;

        if (warn)
        {
            var confirmViewModel = new ConfirmDialogViewModel()
            {
                Title = $"Delete {PrintList[toDelIndex].JobName}?",
                Message = "Are you sure you want to delete this print?",
            };

            await dialogService.ShowDialog(mainViewModel, confirmViewModel);

            // ignore if we clicked cancel
            if (!confirmViewModel.Confirmed) return;
        }

        PrintList.RemoveAt(toDelIndex);

        if (toDelIndex > 0) toDelIndex--;

        if (PrintList.Any())
        {
            SelectedPrintListItemId = PrintList[toDelIndex].Id;
        }
    }

    [RelayCommand]
    private void AddPrintItem()
    {
        var newItem = new ActionsPrintViewModel
        {
            Id = (PrintList.Count + 1).ToString(),
            JobName = "New Job",
            IsNewItem = true,
            PrinterProfileId = "0"
        };
        PrintList.Add(newItem);
        SelectedPrintListItemId = newItem.Id;
    }

    [RelayCommand]
    private async Task CancelPrintItem()
    {
        if (SelectedPrintListItem == null) return;

        if (SelectedPrintListItem.IsNewItem)
            await DeletePrintItemFromUi(SelectedPrintListItem.Id, false);
        else
            SelectedPrintListItem.RestoreSavedState();
    }

    [RelayCommand]
    private async Task AddNewPrintSettingsAsync()
    {
        var confirmViewModel = new PrinterSettingsViewModel
        {
            Title = "Printer Settings"
        };
        
        await dialogService.ShowDialog(mainViewModel, confirmViewModel);
    }
}