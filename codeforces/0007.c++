// problem link : https://codeforces.com/problemset/problem/2305/B

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t, n, m;
    cin >> t;
    for (int tc = 0; tc < t; ++tc) {
        cin >> n >> m;
        vector<string> a(n);
        for (auto& s : a)
            cin >> s;
        sort(a.begin(), a.end());
        reverse(a.begin(), a.end());
        bool ans = true;
        
        for(int i=0; i<m; i++){
            for(int j=1; j<n; j++){
                if(a[j][i] == '.' && a[j-1][i] == '#'){
                    ans = false;
                }
            }
        }
        if(ans) cout << "YES\n";
        else cout << "NO\n";
    }
}