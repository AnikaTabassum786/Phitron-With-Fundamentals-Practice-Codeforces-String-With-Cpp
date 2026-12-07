#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int sum = 0;

    for (char ch : s)
    {
        int num = ch - '0';
        sum=sum+num;
    }
    cout << sum;
    return 0;
}


