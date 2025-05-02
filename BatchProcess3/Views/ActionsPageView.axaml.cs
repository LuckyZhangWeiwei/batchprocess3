using System;
using Avalonia;
using Avalonia.Controls;
using Avalonia.Markup.Xaml;
using BatchProcess3.Data;
using BatchProcess3.ViewModels;

namespace BatchProcess3.Views;

public partial class ActionsPageView : UserControl
{
    public ActionsPageView()
    {
        InitializeComponent();
    }

    private void SelectingItemsControl_OnSelectionChanged(object? sender, SelectionChangedEventArgs e)
    {
        if (Equals(e.Source, ActionsTabControl)) OnTabChanged();
    }

    private void OnTabChanged()
    {
        var selectedPage = (ActionsTabControl?.SelectedItem as TabItem)?.Content as Control;

        if (selectedPage == null) return;

        var actionTabName = selectedPage switch
        {
            ActionsPrintView => ActionsTabNames.Print,
            _ => ActionsTabNames.Unknown
        };

        var viewModel = selectedPage!.DataContext as ActionsPageViewModel;

        viewModel?.RefreshActionsPage(actionTabName);
    }

    protected override void OnInitialized()
    {
        OnTabChanged();
        base.OnInitialized();
    }
}