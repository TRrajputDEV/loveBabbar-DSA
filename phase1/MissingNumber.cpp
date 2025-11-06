#include <iostream>
using namespace std;

int main() {
    int arr[3] = {3,0,1};
    int actualsum = 0;
    int expectedsum = 0;
    for(int i = 0 ; i <= 3 ; i++)
    {
        expectedsum = expectedsum + i;
    }
    cout << "0expected sum : " << expectedsum << endl;
    for(int i = 0 ; i < 3 ; i++ )
    {
        actualsum = actualsum + arr[i];
    }
    cout << "ActualSum: " << actualsum << endl ; 

    int ans = expectedsum - actualsum ;

    cout << "Missing Number is : " << ans ;
}
