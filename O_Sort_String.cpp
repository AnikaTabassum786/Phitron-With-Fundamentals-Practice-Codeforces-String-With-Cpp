#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;

    char ch;
    int freq[26] = {0};

    for (int i = 0; i <n; i++)
    {
        cin >> ch ;
        freq[ch - 'a']++; //'d'-'a'=3
    }

    for (int i = 0; i < 26; i++)
    {
        for (int j = 0; j < freq[i]; j++)
        {
           char character = i+'a';
           cout << character;
        }
    }

    return 0;
}