#include <iostream>
using namespace std;
int main()
{
    // output
    char str[10];
    cout << "Enter your char arr : ";
    cin.getline(str, 10);

    for (char ch : str)
    {
        cout << ch << " "; // it also include null character that's why only 9 chars print i output
    }
    cout << endl;

    char str1[] = "abcdefghijkl";

    int len = 0;

    for (int i = 0; str1[i] != '\0'; i++) // stop when then we reaches to our null character
    {
        cout << str1[i] << " ";
        len++;
    }
    cout << endl;

    cout << "lenght of string = " << len << endl; // this is another way to find the length of our string 
    cout << "lenght of string = " << strlen(str1) << endl;

    return 0;
}