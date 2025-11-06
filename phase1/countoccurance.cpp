#include<iostream>
#include<unordered_map>
#include<vector>
#include<algorithm>
#include<string>

using namespace std;

int main()
{
    vector<char>chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    unordered_map<char , int > freq;

    for(char ch : chars)
    {
        freq[ch]++;
    }

    for (auto pair : freq)
    {
        cout<<pair.first<<" : " << pair.second << endl ;
    }

    string temp = "";
    for (auto pair : freq)
    {
        temp.push_back(pair.first);
        temp.push_back(pair.second);
    }
    cout << temp;
}