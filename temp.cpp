#include <bits/stdc++.h>        
using namespace std;

int main(){
    string filename;
    int s, t;

    cin >> filename; 
    cin >> s;
    cin >> t;

    ifstream fin(filename);
    if (!fin) {
        cout << "File not found\n";
        return 0;
    }


    string line;

    vector<vector<pair<double,int>>> adj(13688); 

    while (getline(fin, line)) {
        line.erase(remove(line.begin(), line.end(), '\r'), line.end());
        stringstream ss(line);
        int u, v;
        double w;
        char c1, c2; 

        if (ss >> u >> c1 >> v >> c2 >> w) {
            adj[u].push_back({w, v});
        }
    }

    vector<double> dist(13688, 1e18);
    vector<int> parent(13688, -1);

    dist[s] = 0.0;

    priority_queue<pair<double,int>,
        vector<pair<double,int>>,
        greater<pair<double,int>>> pq;

    pq.push({0.0, s});   

    while(!pq.empty()){
        auto top = pq.top();
        pq.pop();
        double dis = top.first;
        int node = top.second;   

        if (dis > dist[node]) continue;

        for(auto it : adj[node]){
            double edW = it.first;
            int adjNode = it.second;

            if(dist[adjNode] > edW + dis){
                dist[adjNode] = edW + dis;
                parent[adjNode] = node;
                pq.push({dist[adjNode], adjNode});             
            }
        } 
    }

    if(dist[t] == 1e18){
        cout << "No path exists\n";
        return 0;
    }

    cout << "Shortest distance: " << dist[t] << endl;

    vector<int> path;
    int cur = t;

    while(cur != -1){
        path.push_back(cur);
        cur = parent[cur];
    }

    reverse(path.begin(), path.end());

    cout << "Path: ";
    for(int i = 0; i < path.size(); i++){
        cout << path[i];
        if(i != path.size() - 1) cout << " -> ";
    }
    cout << endl;

    return 0;
}