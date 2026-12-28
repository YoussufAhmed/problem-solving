// problem link :https://codeforces.com/contest/1272/problem/D

#include <bits/stdc++.h>
using namespace std;


void solve(void){
    int n; cin >> n;
    vector<int> arr(n); 
    vector<int> prefix(n, 1);
    vector<int> suffix(n, 1);

    for(int i=0; i<n; i++){
        cin >> arr[i];
        if(i){
            if(arr[i] > arr[i-1]) prefix[i]+=prefix[i-1];
        }
    }

    for(int i=n-2; i>=0; i--){
        if(arr[i] < arr[i+1]) suffix[i]+=suffix[i+1];
    }

    // case : array is fully increasing
    if(prefix[n-1] == n){
        cout << n << "\n";
        return;
    }


    // eles

    int ans = 0;
    for(int i = 0; i<n; i++){
        if(i == 0){
            ans = max(ans, suffix[i+1]);
        }else if(i == n-1){
            ans = max(ans, prefix[i-1]);
        }else{
            if(arr[i-1] < arr[i+1]){
                ans = max(ans, (prefix[i-1] + suffix[i + 1]));
            }else
              ans = max(ans, max(prefix[i], suffix[i]));
        }
        
    }

    cout << ans << "\n";

}

int main (void){
    int t = 1;
    while (t--){
        solve();
    }
}