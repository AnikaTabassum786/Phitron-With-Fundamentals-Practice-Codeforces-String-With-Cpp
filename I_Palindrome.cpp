#include <bits/stdc++.h>
using namespace std;

int main(){

    string s;
    cin >> s;

    // cout << "s=" << s << endl;

    string str;
    str = s;

    // cout << "str="<< str << endl;

    reverse(s.begin(), s.end());

     if(s==str){
        cout << "YES";
    }
    else{
        cout << "NO";
    }
   

    return 0;
}