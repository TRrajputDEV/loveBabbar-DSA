#include<iostream>
using namespace std;

bool linear_search(int arr[] , int size ,int k)
{
    if(size == 0)
    {
        return false;
    }
    if(arr[0] == k)
    {
        return true;
    }else{
        bool  remainingpart = linear_search(arr+1 , size--, k);
    }
}


int main()
{
    int arr[] = {10 ,20 ,30,40,50};
    int key = 30;
    int size = 5;
    bool ans = linear_search(arr , size ,key);
    cout << ans;
    
}