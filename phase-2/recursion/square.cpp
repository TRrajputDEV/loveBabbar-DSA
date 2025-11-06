#include<iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the Value of size of array:  "; 
    cin >> n;
    int arr1[n];
    for (int  i = 0; i < n; i++)
    {
        cin >> arr1[i];
    }
    int arr2[n];  

    arr2[0] = arr1[0] * arr1[1];

    for(int i = 1 ; i < n - 1 ; i++)
    {
        arr2[i] = arr1[i-1] * arr1[i+1];
    }

    arr2[n-1] = arr1[n-2] * arr1[n-1];

    cout << "Array after product: " << endl;
    for(int i = 0 ;  i < n ; i++)
    {
        cout << arr2[i] << " ";
    }
}
