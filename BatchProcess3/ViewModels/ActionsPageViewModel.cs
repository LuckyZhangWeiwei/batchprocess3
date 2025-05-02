using System.Collections.ObjectModel;
using BatchProcess3.Data;
using CommunityToolkit.Mvvm.Input;

namespace BatchProcess3.ViewModels;

public partial class ActionsPageViewModel() : PageViewModel(ApplicationPageNames.Actions)
{
    private ObservableCollection<ActionsPrintViewModel> _printList;

    [RelayCommand]
    public void RefreshActionsPage(ActionsTabNames tabName)
    {
        switch (tabName)
        {
            case ActionsTabNames.Print: FetchPrintList(); break;
        }
    }

    [RelayCommand]
    public void FetchPrintList()
    {
        _printList =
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
}