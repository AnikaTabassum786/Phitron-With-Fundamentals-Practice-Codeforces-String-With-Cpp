#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;

    string s;
    cin >> s;
    int freq[26] = {0};

    // cout << s;

    for (int i = 0; i < s.size(); i++)
    {
        char ch = s[i];
        freq[ch - 'a']++;
    }

    for (int i = 0; i < 26; i++)
    {
        for (int j = 0; j < freq[i]; j++)
        {
           char ch = i+'a';
           cout << ch;
        }
    }

    return 0;
}