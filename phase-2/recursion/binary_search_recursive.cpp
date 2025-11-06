#include<iostream>
using namespace std;

bool binary_search(int arr[] , int s , int e ,int k)
{
    if(s > e)
    return false;

    int mid = s + (e -s)/2;

    if (arr[mid] == k)
    {
        return true;
    }
    else if(arr[mid] < k)
    {
    return binary_search(arr , mid+ 1 , e , k);
    }
    else
    {
        return binary_search(arr , s ,mid-1 , k);
    }

}
int main()
{
    int arr[] = {10 ,20 ,30,40,50};
    int key = 30;
    int size = 5;
    int s = 0;
    int e = size - 1;

    bool ans = binary_search(arr,s,e,key);
    cout << ans;

}