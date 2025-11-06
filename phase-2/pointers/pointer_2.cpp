#include<iostream>
using namespace std;

int main()
{
    int arr[10] = {2,3,4};
    int  i  = 1;
    cout <<" Address of Arr[0] first value "<< arr << endl;
    cout << arr << endl;
    cout << arr[i] << endl;

    cout << i[arr];
    cout << endl;
    for (int  i = 0; i < 3; i++)
    {
        cout << *(arr + i) <<" " <<endl;


    }
    
        cout << i[arr] <<" " <<endl;// arr[i]


}