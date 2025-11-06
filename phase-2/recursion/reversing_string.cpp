#include <iostream>
using namespace std;
void reverse_string(string& s, int i, int j)
{
    // base condition
    if( i > j)
    return ;
    // process
    swap(s[i] ,s[j]);
    i++;
    j--;
    // recursive call
    reverse_string(s, i ,j);
}

int main()
{
    string s = "abcde";
    int i = 0;
    int j = s.length() - 1;
    reverse_string(s, i, j);
    cout << s;
}