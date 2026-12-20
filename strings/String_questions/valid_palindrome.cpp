#include<iostream>
#include<string>
using namespace std;
bool isAlphaNum(char ch)
{
    if((ch >= '0' && ch<= '9') || (tolower(ch) >= 'a' && tolower(ch)<='z'))
    {
        return true;
    }
    return false;
}
int main()
{
    string str;

    cout<<"Enter your string : "; // A man , a plan , a canal: panama (taking this as an example)
    getline(cin,str);

    int st = 0;
    int end = str.length()-1;

    bool palindrome = true;

    while(st < end) // T.C = O(n)
    {
        if(!isAlphaNum(str[st]))
        {
            st++;
            continue;
        }
        if(!isAlphaNum(str[end]))
        {
            end--;
            continue;
        }
        if(tolower(str[st]) != tolower(str[end]))
        {
            palindrome = false;
            break;
        }
        st ++;
        end --;
    }

    if(palindrome)
    {
        cout<<"palindrome" << endl;
    }
    else
    {
        cout<<"not palindrome" << endl;
    }
    
}