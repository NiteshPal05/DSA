#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    string ans="";
    cout<<"Enter your string : ";
    getline(cin, str);
    int n = str.length();
    //step 1 -> reverse the whole string (positional)
    reverse(str.begin(), str.end());
    //step 2 -> store the individuals in a variable and then reverse the individuals
    for(int i=0; i<n; i++)
    {
        string word="";
        while(i < n && str[i] != ' ')
        {
            word+=str[i];
            i++;
        }
        reverse(word.begin(), word.end());
        if(word.length() > 0)
        {
            ans+=" " + word;
        }
    }
    cout<<"Answer="<<ans.substr(1)<<endl; // ans variable string start form idx 1 not 0 becuz we want to remove the starting space 
}