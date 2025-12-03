#include<bits/stdc++.h>
using namespace std;

class Graph{
    public:
    int V;
    vector<vector<pair<int,int>>> adj;

    Graph(int V){
        this->V = V;
        adj.resize(V);
    }

    void addEdge(int u, int v, int w){
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }

    void printGraph(){
        for(int i=0; i<V; i++){
            cout<<i<<" -> ";
            for(auto &p: adj[i]){
                cout<<p.first<<"(weight "<<p.second<<"), ";
            }
            cout<<endl;
        }
    }
};

int main(){
    Graph g(5);

    g.addEdge(0,1,2);
    g.addEdge(0,4,6);
    g.addEdge(1,2,3);
    g.addEdge(1,3,8);

    g.printGraph();
}