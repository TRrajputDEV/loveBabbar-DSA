#include<iostream>
using namespace std;

void saymyname(int n, string arr[])
{
    if(n==0)
    {
        return;     
    }
    int digit = n % 10;
    n = n / 10;
    saymyname(n , arr);
    cout << arr[digit] << " "; 
}

int main()
{
    string arr[] = {"zero","one" , "two" , "three" , " four" , "five" ,"Six" ,"seven", "eigth" , "nine"}; 
    int n;
    cin >> n;

    saymyname(n ,arr);
}