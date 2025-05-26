using System.Threading.Tasks;
using BatchProcess3.Interfaces;
using BatchProcess3.ViewModels;

namespace BatchProcess3.Services;

public class DialogService
{
    public async Task ShowDialog<THost, TDialogViewModel>(THost host, TDialogViewModel dialogViewModel)
        where TDialogViewModel : DialogViewModel
        where THost : IDialogProvider
    {
        host.Dialog = dialogViewModel;
        dialogViewModel.Show();

        // wait for dialog to close
        await dialogViewModel.WaitAsync();
    }
}