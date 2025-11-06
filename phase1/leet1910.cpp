#include<iostream>
#include<unordered_map>
#include<string>
#include<cctype>
#include<algorithm>


using namespace std;


int main()
{
    string s = "daabcbaabcbc", part = "abc";
    for(int i = 0; i < s.length() ; i++)
    {
        string temp = "" ;
        temp.push_back(s[i]);
        cout << "after first Append: " << temp << endl;
        temp.push_back(s[i+1]);
        cout << "after 2 Append: " << temp << endl;
        temp.push_back(s[i+2]);
        cout << "after 3 Append: " << temp << endl;

        cout <<"Temp String is : " <<temp << endl;

        cout << "String S before erasing : " << s<<endl;
        if(s.compare(temp) == 1)
        {
            s.erase(i,i+2);
        }

        cout << "String S after erasing : " << s<<endl;
    }

    cout << "String after removing part is : " << s;
}