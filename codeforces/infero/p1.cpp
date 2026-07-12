#include <bits/stdc++.h>
using namespace std;



int main() {
    int n;
    cin >> n;                 
    
    vector<int> solved;
    for(int i=0;i<n;i++){
        int x ;
        cin >> x;
        solved.push_back(x);
    }
    int ways=0;
    sort(solved.begin(),solved.end());
    vector<int>neww;
    neww.push_back(solved[0]);
    for(int i=1;i<n;i++){
        if(solved[i] > solved[i-1]){
            neww.push_back(solved[i]);
        }
    }
    int k = neww.size();
    int idx = 0;
    for(int i=0;i<k;i++){
        if(neww[i]>0){
            idx = i;
            break;
        }
    }
    cout << k-idx;


    return 0;
}
