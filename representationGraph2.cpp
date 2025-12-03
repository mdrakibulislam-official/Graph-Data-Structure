#include<iostream>
#include<vector>

using namespace std;

#define V 5

void addEdge(vector<int> graph[], int u, int v){
    graph[u].push_back(v);
}

void addEdgeWithWeight(vector< pair<int,int> > graph[], int u, int v, int weight){
    graph[u].push_back(make_pair(v,weight));
}

int main(){
    vector<int> graph[V];

    addEdge(graph, 0, 1);
    addEdge(graph, 0, 4);
    addEdge(graph, 1, 1);
    addEdge(graph, 1, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 1, 4);
    addEdge(graph, 3, 2);
    addEdge(graph, 3, 4);

    cout<<"Adjacency List:"<<endl;
    for(int i=0; i<V; i++){
        cout<<i;
        for(int j = 0; j < graph[i].size(); j++){
            cout<<" -> "<<graph[i][j];
        }
        cout<<endl;
    }
    
    cout<<"\nAdjacency list of a vertex."<<endl;

    vector<pair<int,int> > graphW[V];

    addEdgeWithWeight(graphW, 0, 1, 1);
    addEdgeWithWeight(graphW, 0, 4, 5); 
    addEdgeWithWeight(graphW, 1, 1, 2); 
    addEdgeWithWeight(graphW, 1, 2, 3);
    addEdgeWithWeight(graphW, 1, 3, 4);
    addEdgeWithWeight(graphW, 1, 4, 2);
    addEdgeWithWeight(graphW, 3, 2, 2);
    addEdgeWithWeight(graphW, 3, 4, 3);

    cout<<"Adjacency List: "<<endl;
    for(int i =0 ; i<V; i++){
        cout<<i;
        for(int j= 0; j<graphW[i].size(); j++){
            cout<<" -> "<<graphW[i][j].first<<","<<graphW[i][j].second;
        }
        cout<<endl;
    }
    return 0;

    

}