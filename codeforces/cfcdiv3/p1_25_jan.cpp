#include <bits/stdc++.h>
using namespace std;



int main() {
    int t;
    cin >> t;                 

    while (t--) {
        int n ,s ,x;
        cin >> n >> s >> x;
        vector<int> v(n);
        
        for(int i=0;i<n;i++){
            cin >> v[i];
            
        }
        int sum=0;
        for(int i=0;i<n;i++){
            sum=sum+v[i];
        }
        
        int rem=s-sum;
        if(rem<0){
            cout << "no" << '\n';
        }
        else if(rem >=0 && rem%x ==0){
            cout << "yes" << '\n';
        }
        else{
            cout << "no" << '\n';
        }
        


    }

    return 0;
}
