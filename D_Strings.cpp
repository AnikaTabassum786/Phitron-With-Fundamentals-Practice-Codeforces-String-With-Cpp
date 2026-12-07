#include <bits/stdc++.h>
using namespace std;

int main()
{

    string s1, s2;
    cin >> s1;
    cin >> s2;
    cout << s1.size() << " " << s2.size() << endl;
    string str1, str2;
    str1 = s1;
    str2 = s2;

    cout << str1.append(str2) << endl;

    char temp;

    temp = s1[0];
    s1[0] = s2[0];
    s2[0] = temp;
    cout << s1 << " " << s2 << endl;

    return 0;
}