#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;                 

    while (t--) {
        int n, q;
        cin >> n >> q;

        vector<int> a(n), b(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        for(int i = 0; i < n; i++){
            cin >> b[i];
        }


        for(int i = 0; i < n; i++){
            if(b[i] > a[i]){
                a[i] = b[i];
            }
        }


        for(int j = n - 1; j > 0; j--){
            if(a[j] > a[j - 1]){
                a[j - 1] = a[j];
            }
        }


        vector<long long> pref(n);
        pref[0] = a[0];
        for(int i = 1; i < n; i++){
            pref[i] = pref[i - 1] + a[i];
        }


        while(q--){
            int l, r;
            cin >> l >> r;

            long long ans;
            if(l == 1){
                ans = pref[r - 1];
            } else {
                ans = pref[r - 1] - pref[l - 2];
            }

            cout << ans << " ";
        }
        cout << '\n';
    }

    return 0;
}
