using System.Collections.Generic;
using System.Collections.ObjectModel;
using System.ComponentModel;
using System.Runtime.CompilerServices;
using System.Threading.Tasks;
using CommunityToolkit.Mvvm.ComponentModel;

namespace BatchProcess3.ViewModels;

public partial class MyViewModel2 : ObservableObject
{
    [ObservableProperty] private string _myString = "this is my string";
    [ObservableProperty] private List<string> _myStringList = ["my string1, my string2, my string3"];
    [ObservableProperty] private ObservableCollection<string> _myStringList2 = ["my string1, my string2, my string3"];

    public MyViewModel2()
    {
        Task.Run(async () =>
        {
            await Task.Delay(3000);
            MyString = "this is my new string2";

            MyStringList = ["my new string4, my new string5, my new string6"];
            
            _myStringList2.Add("my new string4, my new string5, my new string6");
        });
    }
}