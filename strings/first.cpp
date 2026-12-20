#include <iostream>
using namespace std;
int main()
{
    char strr[] = {'a', 'b', 'c'};      // not valid character array
    char str[] = {'a', 'b', 'c', '\0'}; // here '\0' is null character which make our string valid otherwise it is not a valid string
    int arr[] = {1, 2, 3, 4};

    cout << strr << endl;
    cout << str << endl;                               // constant pointers (here character print with club)
    cout << arr << endl;                               // constant pointers (print memory address of array not elements)
    cout << "String length = " << strlen(str) << endl; // here '\0' is not included

    char str1[] = "hello"; // string literals
    cout << str1 << endl;
    cout << str1[2] << endl;
    cout << str1[5] << endl; // print null character

    char str2[100];
    cout << "Enter your character : ";
    cin >> str2; // if we give the space(or white space) btw string then c++ ends the string due to cin

    cout << "output : " << str2 << endl;

    return 0;
}
