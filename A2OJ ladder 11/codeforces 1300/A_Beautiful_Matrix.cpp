#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    //create a matrix;
    int arr[5][5];
    pair<int,int>idx;

    //take input in matrix
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            int val;
            cin >> val;
            arr[i][j] = val;
            if(val == 1) { 
                idx.first = i ; idx.second = j;
            }
        }
    }

    int ans = abs(idx.first - 2) + abs(idx.second - 2);
    cout<<ans<<endl;

    return 0;
}