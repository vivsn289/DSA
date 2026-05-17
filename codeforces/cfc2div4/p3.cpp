#include <bits/stdc++.h>
using namespace std;

int checkcon(vector <int>& vec,int ind){
    for(int i=0;i<ind;i++){
        if(vec[i+1]-vec[i] != 1 && vec[i+1]-vec[i] !=0){
            return 0;
        }
    }
    return 1;
}

int mex(vector <int>& vec){
    sort(vec.begin(),vec.end());
    int min=*min_element(vec.begin(),vec.end());
    int res=0;
    int ind=0;
    if(min<0){
        for(int i=0;i<vec.size();i++){
            ind++;
            if(vec[i]==0){
                res=1;
                break;
            }
        }
        if(res==1){
            int dec=checkcon(vec,ind);
            if(dec==0){
                for(int i=0;i<vec.size();i++){
                    if(vec[i]>0){
                        min=vec[i];
                        break;
                    }
                }
            }
            
        }
        else if(res == 0){
                            for(int i=0;i<vec.size();i++){
                    if(vec[i]>0){
                        min=vec[i];
                        break;
                    }
                }
            
        }
        
    }
    
     int indd=0;
    for(int i=0;i<vec.size();i++){
        indd++;
        if(vec[i]>=0){
            break;
        }
    }   
    
    int x=-min;
    for(int i=0;i<vec.size();i++){
        vec[i]=vec[i]+x;
    }

    for(int i=indd;i<vec.size()-1;i++){
        if(vec[i+1]-vec[i] != 1 && vec[i+1]-vec[i] !=0){
            return vec[i]+1;
        }
    }
    return vec[vec.size()-1]+1;
}



int main() {
    int t;
    cin >> t;                 

    while (t--) {
        int n;
        cin >> n;
        vector <int> vec(n);
        for(int i=0;i<n;i++){
            cin >> vec[i];
        }
        int res=mex(vec);
        cout << res << '\n';
        
        


    }

    return 0;
}
