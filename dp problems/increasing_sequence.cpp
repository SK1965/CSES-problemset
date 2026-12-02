#include<bits/stdc++.h>
using namespace std;
int n;
vector<int> arr;

/* void solve(){
    cin>>n;
    arr.resize(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int> dp(n , 1);
    int ans=1;
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            if(arr[j] < arr[i]){
                dp[i] = max(dp[i] , dp[j]+1);
            }
        }
        ans = max(ans , dp[i]);
    }

    cout<<ans<<endl;
}
 */

void solve(){
    cin>>n;
    int x;
    for(int i=0;i<n;i++){
        cin>>x;

        auto it = lower_bound(arr.begin(), arr.end(), x);
        if (it == arr.end()) {
            arr.push_back(x);
        } else {
            *it = x;
        }
    }
    cout<<arr.size()<<"\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}