using System.Collections.ObjectModel;
using BatchProcess3.Data;
using CommunityToolkit.Mvvm.ComponentModel;
using CommunityToolkit.Mvvm.Input;
using System.Linq;

namespace BatchProcess3.ViewModels;

public partial class ActionsPageViewModel() : PageViewModel(ApplicationPageNames.Actions)
{
    [ObservableProperty] private ObservableCollection<ActionsPrintViewModel> _printList = [];

    [RelayCommand]
    public void RefreshActionsPage(ActionsTabNames tabName)
    {
        switch (tabName)
        {
            case ActionsTabNames.Print: FetchPrintList(); break;
        }
    }

    [RelayCommand]
    private void FetchPrintList()
    {
        PrintList =
        [
            new ActionsPrintViewModel()
            {
                Id = "1",
                JobName = "print on drawings"
            },
            new ActionsPrintViewModel()
            {
                Id = "2",
                JobName = "print on drawings2"
            },
            new ActionsPrintViewModel()
            {
                Id = "3",
                JobName = "print on drawings3"
            }
        ];
    }

    protected override void OnDesignTimeConstructor()
    {
        FetchPrintList();
    }

    [RelayCommand]
    public void DeletePrintItem(string id)
    {
        if (PrintList.Count(x => x.Id == id) != 1) return;

        PrintList.Remove(_printList.Single(x => x.Id == id));
    }
    
}