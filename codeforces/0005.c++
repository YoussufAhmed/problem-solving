// problem link :https://codeforces.com/group/E23MsQv91X/contest/309967/problem/A

#include <bits/stdc++.h>
using namespace std;


void solve(void){
    int n; cin >> n;
    vector<int> arr(n); for(int i=0; i<n; i++) cin >> arr[i];

    // Edge case: Restriction of access beyond borders "boundary".
    if(n == 1) {cout << "both\n"; return;}

    vector<int> prefix(n), suffix(n);
    prefix[0] = arr[0];
    for(int i=1; i<n; i++){
        prefix[i] = max(arr[i], prefix[i-1]);
    }

    suffix[n-1] = arr[n-1];
    for(int i=n-2; i>=0; i--){
        suffix[i] = max(arr[i], suffix[i+1]);
    }


    
    for(int i=0; i<n; i++){
        if(i == 0){
            if(arr[i] >= prefix[n-1]) cout << "both\n";
            else cout << "left\n";
        }else if(i == n-1){
            if(arr[i] >= suffix[0]) cout << "both\n"; 
            else cout << "right\n";
        }else{
            if(arr[i]>= suffix[i] && arr[i] >= prefix[i]) cout << "both\n";
            else if(arr[i]>= suffix[i] && arr[i] < prefix[i]) cout << "right\n";
            else if(arr[i] < suffix[i] && arr[i] >= prefix[i]) cout << "left\n";
            else cout << "none\n";
        }
    }
    
}

int main (void){
    int t = 1;
    while (t--){
        solve();
    }
}