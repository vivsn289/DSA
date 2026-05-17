#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, h, l;
        cin >> n >> h >> l;

        vector<int> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }

        sort(v.begin(), v.end());

        int s_lim = min(h, l);
        int l_lim = max(h, l);
        
      int count_small = 0;
        for (int i = 0; i < n; i++) {
            if (v[i] <= s_lim) {
                count_small++;
            }
        }

 
        int count_large = 0;
        for (int i = 0; i < n; i++) {
            if (v[i] <= l_lim) {
                count_large++;
            }
        }


        if (count_small >= count_large / 2) {
            cout << count_large / 2 << endl;
        } else {
            cout << count_small << endl;
        }
    }

    return 0;
}