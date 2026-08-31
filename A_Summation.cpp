#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    long long sum=0;
    for(int i=0;i<n;i++){
        int val;
        cin >> val;
        sum += val;
    }

    cout << abs(sum) << endl;
    return 0;
}