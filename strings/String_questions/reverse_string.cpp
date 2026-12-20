// advance string 
#include<iostream>
using namespace std;
int main()
{

    string str = "nitesh pal";
    reverse(str.begin(), str.end()); // retrun iterators
    cout<<str<<endl;

}

// // character array 
// # include <iostream>
// using namespace std;
// int main()
// {
//     // two pointer approach
//     char arr[] = "nitesh";
//     int st = 0, end = strlen(arr)-1;
//     while(st<end)
//     {
//         swap(arr[st++],arr[end--]);  // T.C. => O(n)
//     }
//     cout<< arr<< endl;
// }