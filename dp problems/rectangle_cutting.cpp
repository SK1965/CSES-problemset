#include<bits/stdc++.h>
using namespace std;
int a  ,b;
vector<vector<int>> dp;
int rec(int i  ,int j){
    if( i==j) return 0;
    if(dp[i][j] != INT_MAX) return dp[i][j];
    //horizontal cuts
    int ways = INT_MAX;
    for(int k=1;k<i;k++){
        ways = min(ways , 1+rec(k,j)+rec(i-k , j));
    }
    //verticle cuts
    for(int k=1;k<j;k++){
        ways = min(ways , 1+rec(i,k)+rec(i,j-k));
    }
    return dp[i][j] = ways;
}
void solve(){
    cin>>a>>b;
    int n = max(a,b);
    dp.assign(n+1 , vector<int>(n+1 , INT_MAX));
    //cout<<rec(a,b);
    for(int i=0;i<=n;i++){
        dp[i][i] =0;
    }
    for(int i=1;i<=a;i++){
        for(int j=1;j<=b;j++){
            if(i==j) continue;
            if(j<=a && i<=b && dp[j][i] !=INT_MAX){
                dp[i][j] = dp[j][i];
            }

            for(int k = 1; k<=i/2;k++){
                dp[i][j] = min(dp[i][j] , 1+dp[k][j]+dp[i-k][j]);
            }
            for(int k =1;k<=j/2;k++){
                dp[i][j] = min(dp[i][j] , 1+dp[i][k]+dp[i][j-k]);
            }
        }
    }
    cout<<dp[a][b]<<"\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}