#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n ;
    cin >> n;

    while(true){
        string s = to_string(n);
        vector<char>v(10 , false);
        bool isValid = true;

        for(int i=0;i<s.length();i++){
            int val = s[i]-'0';
            if(v[val] == false) v[val] = true;
            else{
                isValid = false;
                break;
            }
        }
        if(!isValid){ n++; continue;}
        cout<<n;
        break;
    }

    return 0;
}