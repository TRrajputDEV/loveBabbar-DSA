#include<iostream>
using namespace std ;

// Find the Pivoted Index 
int PivotIndex(int arr[] , int n)
{
    int leftsum = 0;
    int totalsum = 0;
    for(int i = 0 ; i < n ; i++)
    {
        totalsum += arr[i];
    }
    for(int i = 0 ; i < n ; i++)
    {
        if(leftsum == totalsum-leftsum-arr[i])
        {
            return i;
        }
        leftsum += arr[i];
    }
    return -1;

}



int main()
{
    int arr[6] = {1,7,3,6,5,6};
    int n  = sizeof(arr) / sizeof(arr[0]);
    int c = PivotIndex(arr , n);
    cout << "Pivot Index: " << c;
}