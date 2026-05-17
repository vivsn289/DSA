#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int zero_count = 0;
        int one_count = 0;
        int el = 0;

        for (int ind = 0; ind < n; ind++) {
            if (s[ind] == '0') {
                zero_count++;
            }
            if (s[ind] == '1') {
                one_count++;
                if (one_count == 1) {
                    
                    el += (zero_count + 1) / 3;
                } else {
   
                    el += zero_count / 3;
                }
                zero_count = 0; 
            }
        }

        if (one_count == 0) {

            el = (n + 2) / 3;
        } else {

            el += (zero_count + 1) / 3;
        }

        cout << el + one_count << '\n';
    }

    return 0;
}