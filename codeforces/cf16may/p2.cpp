#include <bits/stdc++.h>
using namespace std;



int main() {
    int t;
    cin >> t;                 

    while (t--) {
        int n,x1,x2,k;
        cin >> n;
        cin >> x1;
        cin >> x2;
        cin >> k;

        int a = abs(x2-x1);
        int b = n-x2 + x1;
        if(x2 < x1){
            b = n-x1 + x2;
        }
        if(n == 2 || n == 3){
            cout << 1 << endl;
        }
        else{

        if(a < b){
            cout << a + k << endl;
        }
        else{
            cout << b+k << endl;
        }
    }
}

    return 0;
}
