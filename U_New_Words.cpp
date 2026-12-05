#include <bits/stdc++.h>
using namespace std;

int main()
{

    string s;
    cin >> s;

    int freq[26] = {0};
    int e=0, g=0,y=0,p=0,t=0;

    for (int i = 0; i < s.size(); i++)
    {
        char c = tolower(s[i]);
         freq[c-'a']++; //freq[c-'a']++
                        //freq['e'-'a']++
                        //freq[4]++
    }

    for (int i = 0; i < 26; i++)
    {
        if (i > 0)
        {
            char ch = 'a' + i; // 'a'+ 0 = a, 'a'+2=c

            if(ch =='e'){
                e = freq[i];//4
            }

            if(ch =='g'){
                g = freq[i];
            }

            if(ch =='y'){
                y = freq[i];
            }

            if(ch =='p'){
                p = freq[i];
            }
            if(ch =='t'){
                t = freq[i];
            }
        }
    }

    // cout << e << g << y<< p << t << endl;
    cout << min ({e,g,y,p,t});
    return 0;
}