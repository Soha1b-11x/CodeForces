#include <bits/stdc++.h>
using namespace std;

int main(){
    long long val;
    cin >> val;
    
    int countLucky = 0;

    while(val){
        int last = val%10;
        if(last==7) {
            countLucky++;
        }
        else if(last==4) {
            countLucky++;
        }
        val /= 10;
    }

    if(countLucky==4 || countLucky==7){
        cout<<"YES";
        return 0;
    }
 
    cout<<"NO";
    return 0;
}