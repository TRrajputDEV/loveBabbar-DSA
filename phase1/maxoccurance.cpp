#include<iostream>
#include<unordered_map>
#include<string>
#include<cctype>
#include<algorithm>


using namespace std;


int main()
{

    string s = "test";
    unordered_map<char , int > freq;

    //counts the frequency

    for(char ch : s)
    {
        freq[ch]++;
    }

    //prints the freq

    for(auto pair : freq)
    {
        cout << pair.first <<" : " << pair.second <<  endl ;
    }
    cout << endl ;

    //prints maximum count

    int maxcount = 0;
    for(auto pair : freq)
    {
        maxcount = max(maxcount, pair.second);
    }
    cout << "Maximum Occurance is : " << maxcount << endl;
    // who got maximum count:

    for(auto pair : freq)
    {
        if(maxcount == pair.second)
        {
            cout << pair.first << " : have maximum count";
        }
    }
    // print the string in sorted way

    string sortedtemp;
    for(auto pair : freq)
    {
        
    }
}