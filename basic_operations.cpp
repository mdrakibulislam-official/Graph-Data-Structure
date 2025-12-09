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

    void updateNode(int oldNode, int newNode){
        if(adj.count(oldNode)==0) return;
        
        if(adj.count(newNode)){
            for(int x: adj[oldNode]){
                adj[newNode].push_back(x);
            }
        }else{
            adj[newNode] = adj[oldNode];
        }

        for(auto &pointer: adj){
            for(int &x: pointer.second){
                if(x== oldNode){
                    x= newNode;
                }
            }
        }
        adj.erase(oldNode);
    }

    void updateEdges(int node, const vector<int>& newEdges){
        if(!adj.count(node)){
            adj[node]={};
        }

        for(int oldNeighbor : adj[node]){
            auto &vec = adj[oldNeighbor];
            vec.erase(remove(vec.begin(),vec.end(),node),vec.end());
        }

        adj[node].clear();

        for(int v: newEdges){
            if(v == node) continue;
            adj[node].push_back(v);
            adj[v].push_back(node);
        }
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
    graph.printGraph();

    graph.updateNode(4, 5);
    graph.printGraph();

    graph.updateEdges(6,{0,2,3});
    graph.printGraph();

    graph.updateEdges(6,{0,2,3});
    graph.printGraph();

}
