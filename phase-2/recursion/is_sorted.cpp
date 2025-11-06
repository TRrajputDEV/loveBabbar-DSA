#include<iostream>
using namespace std;

bool is_sorted(int arr[] , int size)
{
    if(size == 0 || size == 1)
    {
        return true;
    }

    if(arr[0] > arr[1])
    {
        return false;
    }else{
        bool remainingpart = is_sorted(arr+1 , size-1);
        return remainingpart;
    }
}

int main()
{
    int arr[] = {10 ,20 ,30,40,50};
    int size = 5;
    bool ans = is_sorted(arr , size);
    cout << ans;
}