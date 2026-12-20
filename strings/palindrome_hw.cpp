# include<iostream>
using namespace std;
int main()
{
    string str;
    cout<<"Enter your string : ";
    getline(cin,str);
    string str2 = str;

    reverse(str.begin(), str.end());
    cout<<str<<endl;

    if(str2 == str)
    {
        cout<<"palindrome"<<endl;
    }
    else
    {
        cout<<"not palindrome";
    }

}