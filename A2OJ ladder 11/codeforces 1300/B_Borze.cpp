#include <bits/stdc++.h>
using namespace std;

int main(){

    // ios_base::sync_with_stdio(false);
    // cin.tie(NULL);

    string str;
    cin >> str;

    string num = "";
    int i=0;
    int n = str.length();

    while(i<n){
        if(str[i]=='.'){
            num += "0";
            i++; continue;
        }else if(str[i]=='-' && i+1<n && str[i+1]=='.'){
            num += "1";
        }else{
            num += "2";
        }
        i += 2;
    }

    cout << num ;
    return 0;
}