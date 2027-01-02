#include<iostream>
#include<vector>
using namespace std;
int main(){
    int b;
    cin>>b;
    vector<vector<int>> arr(b, vector<int>(3));
    int ans=0;

    for(int i=0;i<b;i++){
        for(int j=0;j<3;j++){
            cin>>arr[i][j];
        } 
        int sum=0;
        for(int k=0;k<3;k++){
            sum+=arr[i][k];
        }
        if(sum>=2){
            ans++;
        }
    }
    cout<<ans<<"\n";
}