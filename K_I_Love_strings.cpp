#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
    {
        string s1;
        cin >> s1;

        string s2;
        cin >> s2;

        string s;

        int totalSize = s1.size() + s2.size();

        for (int i = 0; i < totalSize; i++)
        {

            if (i < s1.size())
            {
                s.append(1, s1[i]);
            }

            if (i < s2.size())
            {
                s.append(1, s2[i]);
            }
        }

        cout << s << endl;
    }

    return 0;
}