#include<iostream>
using namespace std;

//pattern: 
/*  1 2 3 
    4 5 6 
    7 8 9   */


int main()
{
    int i = 1;
    int count = 1; // there is no such a formula but we can see there is a counting going on so we will just print  it by increamenting it by the one
    cout<<"Enter the Number of Rows: ";
    int n;
    cin>>n;
    while (i<=n)
    {
        /* code */
        int j=1;
        while (j<=n)
        {
            /* code */
            cout<< count<<" "; // here we are printing count everytime and now we will increament next time
            count++; // here were increamenting it
            j++; //
        }
        cout<<"\n";
        i++;
    }
    
}