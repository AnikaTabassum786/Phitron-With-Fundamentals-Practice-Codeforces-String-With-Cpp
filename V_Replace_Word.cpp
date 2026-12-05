#include <bits/stdc++.h>
using namespace std;

int main()
{

    string s;
    cin >> s;

    string str = "EGYPT";
    int len = str.size();
    int position = s.find(str);

    while (position != string::npos) //string::npos means not found
    {
        s.replace(position, len, " ");
        position = s.find(str, position + 1);
    }

    cout << s;

    return 0;
}