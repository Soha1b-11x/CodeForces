#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int>nums;
    for(int i=0;i<n;i++){
        int val;
        cin>>val;
        nums.push_back(val);
    }

    int x; //target
    cin >> x;

    for(int i=0;i<n;i++){
        if(nums[i] == x) {
            cout<< i <<endl;
            return 0;
        }
    }

    cout<<-1;

    return 0;
}