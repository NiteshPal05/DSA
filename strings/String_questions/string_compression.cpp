#include<iostream>
#include<string>
using namespace std;
int main()
{
    char cha;
    vector<char> chars;
    cout<<"Enter your character and press $ for exit : ";
    while(true)
    {
        cin>>cha;
        if(cha == '$')
        {
            break;
        }
        chars.push_back(cha);
    }
    cout<<"Your characters are : ";
    for(char ch : chars)
    {
        cout << ch << " ";
    }
    cout<<endl;
    cout<<"Your characters size : "<<chars.size()<<endl;

    int n = chars.size();
    int idx=0;
    for(int i=0; i<n; i++)
    {
        int ch=chars[i];
        int count=0;
        while(i<n && chars[i]==ch)
        {
            count++;
            i++;
        }
        if(count == 1)
        {
            chars[idx++]=ch;
        }
        else
        {
            chars[idx++]=ch;
            string str=to_string(count);
            for(char dig : str)
            {
                chars[idx++]=dig;
            }
        }
        i--; // this use becise ek baar dry run karke dekh lo bhai khud pta chl jayega , becuz of while -> i++ extra after ch found 
    }        // also dismiss the for loop i++ brna do baar i++ ho jata.
    chars.resize(idx);
    cout<<"new char vector = ";
    for(char n : chars)
    {
        cout<<n<<" ";
    }
    cout<<endl;
    cout<<"Answer by idx = "<<idx<<" and by vector size = "<<chars.size()<<endl;
    
}