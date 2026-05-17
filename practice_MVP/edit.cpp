#include <bits/stdc++.h>
using namespace std;

int Edit_Dist(const string &s1, const string &s2){
    int m = s1.size();
    int n = s2.size();

    vector<vector<int>> d(m+1, vector<int>(n+1));

    for(int i = 0; i <= m; i++)
        d[i][0] = i;

    for(int j = 0; j <= n; j++)
        d[0][j] = j;

    for(int i = 1; i <= m; i++){
        for(int j = 1; j <= n; j++){
            if(s1[i-1] == s2[j-1])
                d[i][j] = d[i-1][j-1];
            else
                d[i][j] = 1 + min({d[i][j-1], d[i-1][j], d[i-1][j-1]});
        }
    }

    return d[m][n];
}

int main(){

    string filename1,filename2;
    cin >> filename1 >> filename2;

    ifstream file1(filename1);
    ifstream file2(filename2);

    if(!file1 || !file2){
        cout << "File not found\n";
        return 1;
    }

    string s1((istreambuf_iterator<char>(file1)),istreambuf_iterator<char>());

    string s2((istreambuf_iterator<char>(file2)),istreambuf_iterator<char>());

    s1.erase(remove(s1.begin(), s1.end(), '\n'), s1.end());
    s2.erase(remove(s2.begin(), s2.end(), '\n'), s2.end());

    int d = Edit_Dist(s1, s2);

    cout << "Edit distance: " << d << endl;

    return 0;
}

