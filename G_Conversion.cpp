#include <bits/stdc++.h>
using namespace std;

int main()
{

    string s;
    cin >> s;

    for (char ch : s)
    {
        
        if (ch == ',')
        {
            ch = ' ';
        }

        if (isupper(ch))
        {
            ch = tolower(ch);
        }else if(islower(ch)){
            ch=toupper(ch);
        }
        cout << ch;
    }

    return 0;
}