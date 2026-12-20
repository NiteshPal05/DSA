#include <iostream>
using namespace std;
int main()
{
    // input
    char str[100];
    cout << "Enter your Characters : ";
    cin.getline(str, 100); // by default to by press enter button it automatically stops the string input
    cout << "Output : " << str << endl;

    char str1[100];
    cout << "Delimiter : $  \n";

    cin.getline(str1, 100, '$'); // here '$' is delimiter (which means to stops the character)
    cout << "output : " << str1 << endl;

    return 0;
}