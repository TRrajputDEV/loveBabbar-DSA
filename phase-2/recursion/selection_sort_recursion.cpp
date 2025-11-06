#include<iostream>
using namespace std;
void selection_sort(int *arr , int size)
{
    // the OG base condition eveytime
    if(size == 0 || size == 1)
    {
        return;
    }

// procesing : 
    int minindex = 0;// for us everytime given input array is changed so we got zer0th index as incremented first index in recursion every time. 
    for(int i = 1 ; i < size ; i++)
    {
        if(arr[i] < arr[minindex])// looh here how it gonna work out
        {
            minindex = i;
        }
    }
    swap(arr[minindex] , arr[0]); // swapping out of for loop i did mistake here
    // recursive call here 
    selection_sort(arr+1 ,size - 1);
}
int main()
{
    int arr[5] = {13,25,2,1,45};
    int size = 5;
    selection_sort(arr, size);
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    
}