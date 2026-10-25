#include <bits/stdc++.h>
using namespace std;

void wordCapatilization(string& s){
    char first = s[0];
    if(first >= 97 && first <= 122){ first = first - 32; }
    s[0] = first;
    cout << s;
}

int main(){
    //input;
    string s;
    cin >> s;
    wordCapatilization(s);
    return 0;
}