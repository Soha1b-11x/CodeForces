#include <bits/stdc++.h>
using namespace std;

int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;

    vector<vector<long long>>arr;

    for(int i=0;i<n;i++){
        long long x ; cin >> x;  //no of employ
        long long y ; cin >> y;  //no of project
        long long k ; cin >> k;  //no of month
        arr.push_back({x,y,k});
    }

    for(int i=0;i<arr.size();i++){
        vector<long long> row = arr[i];
        long long ans = 0;
        long long k = row[2];

        long long d = row[1]-row[0];

        while(k > 0 && row[0] <= d){
            ans += row[1]%row[0];
            row[0]++;
            row[1]++;
            k--;
        }
        if(k > 0){ 
            ans += d * k;   // baaki saare months ke liye directly multiply
        } 
        cout<<ans<<endl;
    }

    return 0;
}