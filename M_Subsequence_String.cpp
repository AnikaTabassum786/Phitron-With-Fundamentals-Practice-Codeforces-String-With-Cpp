#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    string str = "hello";

    int count=0;
   

    for (int i = 0, j = 0; i < s.size() && j < str.size(); i++)
    {
        if(s[i] == str[j]){ // if match j and count will increase
            j++;
            count++;
        }
        
    }

    if (count == str.size())
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }

    return 0;
}