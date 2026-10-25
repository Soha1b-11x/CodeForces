#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int arr[3][3] = {{1,1,1},
                     {1,1,1},
                     {1,1,1}};

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            int press;
            cin >> press;

            if(press%2==1){
                arr[i][j] = !arr[i][j];

                if(j-1>=0){      
                    arr[i][j-1] = !arr[i][j-1];  //left
                }
                if(i-1>=0){
                    arr[i-1][j] = !arr[i-1][j];  //up
                }
                if(i+1<3){ 
                    arr[i+1][j] = !arr[i+1][j];  //down
                }
                if(j+1<3){
                    arr[i][j+1] = !arr[i][j+1];  //right
                }
            }
        }
    }

    //print output
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<arr[i][j];
        }
        cout<<endl;
    }

    return 0;
}