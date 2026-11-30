#include<bits/stdc++.h>
using namespace std;
int n;
vector<long long> arr;
vector<vector<long long>> dp;
long long rec(int i , int j){
    if(i>j) return 0;
    if(i==j) return arr[i];
    if(dp[i][j] != LLONG_MIN) return dp[i][j];
    long long score1 = arr[i] + min(rec(i+2 , j) , rec(i+1 , j-1));
    long long score2= arr[j] +min(rec(i , j-2) , rec(i+1 , j-1));
    return dp[i][j] = max(score1 , score2);
}
void solve(){
    cin>>n;
    arr.resize(n);
    dp.assign(n ,vector<long long>(n ,LLONG_MIN));
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<rec(0,n-1);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}