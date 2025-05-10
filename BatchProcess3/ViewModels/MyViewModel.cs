using System.Collections.Generic;
using System.ComponentModel;
using System.Runtime.CompilerServices;
using System.Threading.Tasks;

namespace BatchProcess3.ViewModels;

public class MyViewModel : INotifyPropertyChanged
{
    private string _myString { get; set; } = "this is my string";

    public string MyString
    {
        get => _myString;
        set
        {
            if (_myString == value) return;
            _myString = value;
            OnPropertyChanged(nameof(MyString));
        }
    }

    public MyViewModel()
    {
        Task.Run(async () =>
        {
            await Task.Delay(3000);
            MyString = "this is my new string";

            // OnPropertyChanged("MyString");
            // var dataContext = new MyViewModel();
            // dataContext.PropertyChanged += (sender, args) =>
            // {
            //
            // };
        });
    }

    public event PropertyChangedEventHandler? PropertyChanged;

    protected virtual void OnPropertyChanged([CallerMemberName] string? propertyName = null)
    {
        PropertyChanged?.Invoke(this, new PropertyChangedEventArgs(propertyName));
    }
}