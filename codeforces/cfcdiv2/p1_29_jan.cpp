#include <bits/stdc++.h>
using namespace std;



int main() {
    int t;
    cin >> t;                 

    while (t--) {
        int n;
        cin >> n;
        vector<int> v(n+1);
        for(int i=1;i<n;i++){
            v[i]=i;
        }
        vector<int> res(n+1);
        int j=1;
        for(int i=n;i>=1;i=i-2){
            res[i]=j;
            j++;
        }
        int k=n;
        for(int i=n-1;i>=1;i=i-2){
            res[i]=k;
            k--;
        }
        
        for(int i=1;i<n+1;i++){
            cout << res[i] << " ";
        }
        cout << '\n';
    }

    return 0;
}
