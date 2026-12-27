// problem link : https://codeforces.com/contest/66/problem/B

#include <bits/stdc++.h>
using namespace std;

void solve(void){
    int n; cin >> n;
    vector<int> arr(n); for(int i=0; i<n; i++) cin >> arr[i];

    vector<int> right(n, 1);
    vector<int> left(n, 1);

    // The effect of the right side
    for(int i=n-2; i>=0; i--){
        if(arr[i] >= arr[i+1]) right[i]+=right[i+1];
    }

    // The effect of the left side
    for(int i=1; i<n; i++){
        if(arr[i] >= arr[i-1]) left[i]+=left[i-1];
    }

    int ans = 0;
    for(int i=0; i<n; i++){
        ans = max(ans, (right[i]+left[i]-1));
    }

    cout << ans << "\n";
}


int main(void){
    int t = 1;
    
    while (t--)
    {
        solve();
    }
    
}