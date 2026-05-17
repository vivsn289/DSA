#include <bits/stdc++.h>
using namespace std;



int main() {
    int t;
    cin >> t;                 

    while (t--) {
        int n;
        
        cin >> n;
        int max=0;
        int temp;
        vector<int> vec;
        for(int i=0;i<n;i++){
            
            cin >> temp;
            vec.push_back(temp);
        }
        for(int i=0;i<n;i++){
            if(vec[i]>max){
                max=vec[i];
            }
        }
        
        int result= max*n;
        cout << result << '\n';
        


    }

    return 0;
}
