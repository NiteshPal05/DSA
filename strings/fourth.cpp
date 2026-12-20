# include <iostream>
# include <string>
using namespace std;
int main()
{
    string str = "apna college";
    cout<< str <<endl;

    str = "hello"; // dynamic => runtime resize 
    cout<< str << endl;

    string str1 = "nitesh ";
    string str2 = "pal";
    string str3 = str1 + str2;
    cout << str3 << endl; // string concetination
    cout << (str1 == str2) << endl;  // but these things is more haptic in char array called mandane task in programming 
    cout << (str1 < str2) <<endl; // by lexicographically ( ex:- a > b)
    cout << str1.length() << endl;

    // // input
    
    // string str4;
    // cin >> str4;
    // cout<<"output : " <<str4 <<endl; // here if we give the white space then c++ ends the string due to cin

    string str5;
    getline(cin, str5); // we can also set a delimiter 
    cout<<"output : "<<str5 << endl;

    string str6 = "nitesh pal.";
    for(int i=0; i<str6.length(); i++) // here is no null character exist
    {
        cout<<str6[i]<<" ";
    }
    cout<<endl;
    for(char ch : str6)
    {
        cout << ch << " ";
    }
    cout <<endl;
}