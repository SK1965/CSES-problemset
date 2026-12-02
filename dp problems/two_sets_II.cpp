#include<bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;
int n , sum;
vector<vector<int>> dp;
int rec(int i , int j){
    if(j==0) return 1;
    if(i<=0 || j<0) return 0;
    if(dp[i][j] !=-1) return dp[i][j];
    int take = rec(i-1 , j-i);
    int skip = rec(i-1 , j);

    return dp[i][j] = (take + skip)%MOD;
}
void solve(){
    cin>>n;
    sum = n*(n+1)/2;
    if(sum%2){
        cout<<0<<"\n";
        return;
    }
    dp.assign(n+1 , vector<int>((sum/2)+1 , -1));
    cout<<rec(n-1 , sum/2);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}