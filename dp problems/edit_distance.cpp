#include<bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;
string s , t;
int m, n;
vector<vector<int>> dp;

int rec(int i , int j){
    if(i==m) return n-j;
    if(j==n) return m-i;
    if(dp[i][j]!=-1) return dp[i][j];
    if(s[i] == t[j]) return dp[i][j] = rec(i+1  , j+1);
    
    return dp[i][j] = 1+min({rec(i+1 , j+1) , rec(i+1 , j) , rec(i , j+1)});
    
}
void solve(){
    cin>>s>>t;
    m = s.size();
    n = t.size();
    dp.resize(m+1 , vector<int>(n+1 , -1));
    cout<<rec(0,0);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}