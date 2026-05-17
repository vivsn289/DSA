#include <bits/stdc++.h>
using namespace std;



int main() {
    int t;
    cin >> t;                 

    while (t--) {
        int n;
        cin >> n;
        vector<int> take;
        for(int i=0;i<n;i++){
            int x;
            cin >> x;
            take.push_back(x);
        }
        int count_0 = 0;
        int count_1 = 0;
        int count_2 = 0;
        for(int i=0;i<n;i++){
            if(take[i] == 0){
                count_0++;
            }
            if(take[i] == 1){
                count_1++;
            }
            if(take[i] == 2){
                count_2++;
            }
        }
        int total_ops = count_0;
        if(count_1<count_2){
            total_ops = total_ops+count_1;
            count_2 = count_2 - count_1;
            int k = 0;
            while(count_2 > 0){
                count_2 = count_2 -3;
                k++;
            }
            if(count_2 < 0){
                total_ops = total_ops + k - 1;
            }
            else if(count_2 == 0){
                total_ops = total_ops + k;
            }
            cout << total_ops;
        }
        else{
            total_ops+= count_2;
            int k = 0;
            count_1 = count_1-count_2;
            while(count_1 > 0){
                count_1 = count_1 -3;
                k++;
            }
            if(count_1 < 0){
                total_ops = total_ops + k - 1;
            }
            else if(count_1 == 0){
                total_ops = total_ops + k;
            }
            cout << total_ops;
            
        }
        cout << endl;
    }

    return 0;
}
