#include <bits/stdc++.h>
using namespace std;

int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<vector<int>>problems;

    for(int i=0;i<n;i++){
        vector<int>problem;
        int noOfQuestions;
        cin >> noOfQuestions;

        for(int j=0;j<noOfQuestions;j++){
            int val; cin >> val;
            problem.push_back(val);
        }

        problems.push_back(problem);
    }

    //solve problem;
    for(int i=0;i<problems.size();i++){
        int zeros = 0;

        if(problems[i][0] == 0 && problems[i][problems[i].size()-1] == 0){
            cout<< 0 <<endl;
            continue;
        }

        for(int j=0;j<problems[i].size();j++){
            if(problems[i][j] == 0){
                zeros++;
            }
        }

        if(zeros < 2) {cout << -1 << endl ; continue;}
        if(problems[i][0] == 0 || problems[i][problems[i].size()-1] == 0){
            cout << 1 <<endl; continue;
        }
        cout<< 2 <<endl;
    }
    return 0;
}