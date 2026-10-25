#include <bits/stdc++.h>
using namespace std;

string toLower(string &s){
    transform(s.begin() , s.end() , s.begin() , ::tolower);
    return s;
}

string toUpper(string &s){
    transform(s.begin() , s.end() , s.begin() , ::toupper);
    return s;
}

string fixWord(string& s){
    int low = 0; int high = 0;

    for(int i=0;i<s.length();i++){
        if(s[i] >= 65 && s[i] <= 90) high++;
        if(s[i] >= 97 && s[i] <= 122) low++;
    }

    if(low >= high) return toLower(s);
    return toUpper(s);
}

int main(){
    string s; cin>>s;
    s = fixWord(s);
    cout<<s;
    return 0;
}