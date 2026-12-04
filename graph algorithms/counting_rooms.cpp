#include<bits/stdc++.h>
using namespace std;
int n ,m;
vector<vector<char>> building ;
vector<vector<int>> vis;
vector<pair<int ,int>> dir = {{0,1} , {1,0} , {0,-1} , {-1,0}};

void dfs(int i  ,int j){
    if(i<0 || j<0 || i>=n || j>=m || building[i][j] =='#') return;
    if(vis[i][j]==1) return;
    vis[i][j]=1;
    for(int k=0;k<4;k++){
        dfs(i+dir[k].first , j+dir[k].second);
    }
    return;
}
void solve(){
    cin>>n>>m;
    building.resize(n , vector<char>(m));
    vis.assign(n , vector<int>(m ,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>building[i][j];
        }
    }
    int rooms=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(vis[i][j] ==0 && building[i][j]=='.'){
                dfs(i,j);
                rooms++;
            }
            
        }
    }

    cout<<rooms;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}