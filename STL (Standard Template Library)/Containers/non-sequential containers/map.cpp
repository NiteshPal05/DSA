#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main()
{
    map<string,int>m;
    m["tv"] = 100;
    m["laptop"] = 100;
    m["headphone"] = 50;
    m["tablets"] = 120;
    m["watch"] = 50;

    m.insert({"camera",25});
    m.emplace("cahrger",35);

    m.erase("tv");

    for(auto p:m)
    {
        cout<< p.first << " "<< p.second <<endl;
    }

    if(m.find("camersssa") != m.end())
    {
        cout<<"found\n";
    }
    else
    {
        cout<<"not found\n";
    }

    cout << "count = " << m.count("laptop")<<endl; // to print the count 
    cout << "value = " << m["laptop"]<<endl; // to print the value on that key 


    return 0;
}