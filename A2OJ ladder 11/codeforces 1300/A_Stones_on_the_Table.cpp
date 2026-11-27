#include <bits/stdc++.h>
using namespace std;

int main(){
    int n ;
    cin >> n;
    
    int count = 0;
    char prev , curr;
    for(int i=0;i<n;i++){
        cin >> curr;
        if(i == 0) {prev = curr; continue;}
        if(prev == curr) count++;
        prev = curr;
    }

    cout << count;
    return 0 ;
}