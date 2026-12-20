#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s,part;
    cout<<"Enter your string : ";
    getline(cin,s);
    cout<<"Enter your part : ";
    getline(cin,part);
    // s.find(part) -> use to find first occurrence idx of part 
    cout<<"firt occurrence idx = "<<s.find(part)<<endl; // also check for invalid value to understand why we use s.find(part) < s.length()

    while(s.length() > 0 && s.find(part) < s.length())
    {
        s.erase(s.find(part), part.length()); // use to erase the part -> str.erase(start , end)
    }
    cout<<"output : "<<s<<endl;

    
}