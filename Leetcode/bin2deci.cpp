#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    int n;
    cout << "enter the number : ";
    cin >> n;
    int ans = 0;
    int i = 0;
    while(n!=0)
    {
        int lastdigit = n % 10;
        cout << "last digit : " << lastdigit<< endl;
        ans = lastdigit * pow(2,i) + ans;
        cout << "Ans till now :" << ans << endl;
        n = n/ 10;
        cout << "N this time : " << n << endl ;
        i++;
    }
    cout << "ans is :" << ans;
}