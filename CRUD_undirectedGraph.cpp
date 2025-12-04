#include<bits/stdc++.h>
using namespace std;

class Graph{
    public:

    map<int, vector<int>> adj;

    
    void addEdge(int u, int v){
        adj[u].push_back(v);
        adj[v].push_back(u);

    }

    void printGraph(){
        cout<<"\nThe new graph: "<<endl;
        for(auto &node : adj){
            cout<<node.first<< " ->";
            for(int connectedNode : node.second){
                cout<<connectedNode<<" ";
            }
            cout<<endl;
        }
    }

    void deleteVertex(int u){
        for(auto &node: adj){

            node.second.erase(remove(node.second.begin(),node.second.end(), u),node.second.end());
        }
        adj.erase(u);
    }
};

int main(){
    Graph graph;

    graph.addEdge(0, 1);
    graph.addEdge(0, 4);
    graph.addEdge(1, 4);
    graph.addEdge(1, 3);
    graph.addEdge(4, 3);
    graph.addEdge(3, 2);
    graph.addEdge(1, 2);

    graph.printGraph();

    graph.deleteVertex(1);
    graph.deleteVertex(2);
    graph.printGraph();

}
