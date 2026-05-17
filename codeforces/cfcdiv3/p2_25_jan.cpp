#include <bits/stdc++.h>
using namespace std;



int main() {
    int t;
    cin >> t;                 

    while (t--) {
        int n;
        cin >> n;
        vector<int> v(n);
        for(int i=0;i<n;i++){
            cin >> v[i];
        }
        vector<int> c(n);
        for(int i=0;i<n;i++){
            c[i]=v[i];
        }
        sort(c.begin(),c.end(),greater<int>());
        int l=-1;
        int r=-1;
        for(int i=0;i<n;i++){
            if(v[i]<c[i]){
                l=i;
                break;
            }
        }
        int max_ind=-1;
        int max=0;
        for(int i=l+1;i<n;i++){
            if(v[i]>max){
                max=v[i];
                max_ind=i;
                
            }
        }
        r=max_ind;
        if(l!= -1){
        reverse(v.begin()+l,v.begin()+r+1);
        }
        for(int i=0;i<n;i++){
            cout << v[i] << " " ;
            
        }
        cout << '\n';
        


    }

    return 0;
}
