#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int last =1;
    int rem=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1 ;j++){
            if(j == 0){
                cout << last ;
                rem = last;
            }
            else{
                cout << rem + 1;
                rem=rem+1;
                

            }


        }
        last = rem+1;

        cout << "\n";
    }
}