#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n , k;
    cin >> n >> k; 

    string str = "";

    for(int i=0;i<n;i++){
        char gender;
        cin >> gender;
        str.push_back(gender);
    }

    for(int sec=0;sec<k;sec++){
        for(int i=0;i<n-1;i++){
            if(str[i]=='B' && str[i+1]=='G'){
                swap(str[i],str[i+1]);
                i++; //to skip next
            }
        }
    }

    cout<<str;

    return 0;
}