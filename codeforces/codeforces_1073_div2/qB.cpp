#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> arr(n),freq(n+1);

        for(int i=0;i<n;i++){
            cin >> arr[i];
            freq[arr[i]]++;
        }

        int M=n;
        for(int i=0;i<n;i++){
            if(freq[i]==0){
                M=i;
                break;
            }
        }



        if(M==0){
            cout << "NO" << '\n';
        }
        else if(M==1){
            if(freq[0]==1){
                cout << "YES" << '\n';
            }
            else{
                cout << "NO" << '\n';
            }
        }
        else{
            cout << "YES" << '\n';
        }
        


        
    }

    return 0;
}