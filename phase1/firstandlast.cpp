#include<iostream>
using namespace std;

int FirstOccurance(int arr[] , int n , int key)
{
    int s = 0;
    int e = n -1;
    int mid;
    int ans = -1;
    while(s<=e)
    {
        mid = s + (e-s)/2;
        if(key == arr[mid])
        {
            ans = mid;
            e = mid - 1;
        }
        else if(key > arr[mid])
        {
            s = mid + 1;
        }
        else{
            e = mid - 1;
        }
    }
    return ans;
}
int LastOccurance(int arr[] , int n , int key)
{
    int s = 0;
    int e = n -1;
    int mid;
    int ans = -1;
    while(s<=e)
    {
        mid = s + (e-s)/2;
        if(key == arr[mid])
        {
            ans = mid;
            s = mid + 1;
        }
        else if(key > arr[mid])
        {
            s = mid + 1;
        }
        else{
            e = mid - 1;
        }
    }
    return ans;
}

int main()
{
    int arr[5] = {1,2,3,3,5};
    cout<<"First occurance of 3 at index: " << FirstOccurance(arr ,5 , 3)<< endl;
    cout<<"Last occurance of 3 at index: " << LastOccurance(arr ,5 , 3)<< endl;
    return 0;
}