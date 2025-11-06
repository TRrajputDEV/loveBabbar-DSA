#include<iostream>
using namespace std;
void bubble_sort(int *arr , int size)
{
    // base case condition
    if(size == 0 || size == 1)
    {
        return;
    }
    // processing or --> bubble sort 1 condition case solving
    for (int i = 0; i < size - 1; i++)
    {
        if(arr[i] > arr[i+1])
        {
            swap(arr[i],arr[i+1]);
        }
    }
    // Recursion.
    bubble_sort(arr ,size - 1);
    
}
int main()
{
    int arr[5] = {13,25,2,1,45};
    int size = 5;
    bubble_sort(arr, size);
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    
}