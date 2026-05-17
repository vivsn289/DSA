#include <bits/stdc++.h>
using namespace std;

int adj(vector <int>& vec){
    sort(vec.begin(),vec.end());
    int n=vec.size();
    for(int i=0;i<n-1;i++){
        if(vec[i+1]-vec[i] == 1){
            return 0;
        }
    }
    return 1;
}

int main() {
    int t;
    cin >> t;                 

    while (t--) {
        int n;
        cin >> n;
        vector <int> vec(n);
        for(int i=0;i<n;i++){
            cin >> vec.at(i);
        }
        vector <int> red;
        vector <int> blue;
        for(int i=0;i<n;i++){
            if(i%2 == 0){
                red.push_back(vec[i]);
            }
            else{
                blue.push_back(vec[i]);
            }
        }
        int a=adj(blue);
        int b=adj(red);
        if(a == 1 && b==1){
            cout << "yes\n";
        }
        else{
            cout << "no\n";
        }

    }

    return 0;
}
