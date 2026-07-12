#include <bits/stdc++.h>
using namespace std;



int main() {
    int t;
    cin >> t;                 

    while (t--) {
        
        // overall range can be 2n
        int n;
        cin >> n;
        vector<int>ans(n);
        for(int i = 0;i<n;i++){
            ans[i] = 2*i+1;
        }
        for(int i=0;i<n;i++){
            cout << ans[i] << " ";
        }
        cout << endl;

    }

    return 0;
}
