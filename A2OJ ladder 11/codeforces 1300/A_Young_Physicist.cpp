#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    int xSum = 0, ySum = 0, zSum = 0;
    int count = 0;

    for(int i=0;i<n;i++){
        int x , y , z;
        cin >> x; cin >> y; cin >> z;
        xSum += x , ySum += y , zSum += z;
    }

    if(xSum==0 && ySum==0 && zSum==0){
        cout<<"YES";
        return 0;
    }

    cout<<"NO";
    
    return 0;
}