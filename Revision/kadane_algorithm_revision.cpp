// #include<iostream>
// using namespace std;
// int main()
// {
//     int n = 5;
//     int arr[5] = {1,2,3,4,5};
//     for(int st = 0 ; st<n ; st++)
//     {
//         for(int end=st ; end<n; end++)
//         {
//             for(int i = st ; i<=end ; i++)
//             {
//                 cout<<arr[i];
//             }
//             cout<<" ";
//         }
//         cout<<endl;
//     }

//     cout<<"Numbers of sub-array : "<<n*(n+1)/2<<endl;
// }

// Brute force approach -> T.C = O(n^2)

// #include<iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout<<"Enter the size of an array : ";
//     cin>>n;

//     int arr[n];
//     cout<<"Enter the elements of an array : ";
//     for(int i = 0; i<n;i++)
//     {
//         cin>>arr[i];
//     }

//     cout<<"your array elements are: ";
//     for(int i=0 ; i<n; i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;

    
//     int maximum = INT_MIN;

//     for(int st = 0 ; st<n ; st++)
//     {
//         int current_sum = 0;
//         for(int end = st ; end<n ; end++)
//         {
//             current_sum+=arr[end];
//             maximum = max(current_sum,maximum);
//         }
//     }
//     cout<<"maximum subarray sum : "<<maximum<<endl;
// }

// kadane's algorithm 

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the size of an array : ";
    cin>>n;

    int arr[n];
    cout<<"Enter the elements of an array : ";
    for(int i = 0; i<n;i++)
    {
        cin>>arr[i];
    }

    cout<<"your array elements are: ";
    for(int i=0 ; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int current_sum = 0;
    int maximum = INT_MIN;
    for(int i=0; i<n; i++)
    {
        current_sum += arr[i];
        maximum = max(maximum,current_sum);
        if(current_sum<0)
        {
            current_sum = 0;
        }
    }
    cout<<maximum<<endl;
}