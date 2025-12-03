#include<iostream>
#define V 5

using namespace std;

void addEdge(int graphs[V][V], int u, int v){
    graphs[u][v] = 1;
}


int main(){
    int graph[V][V]= {0};


    addEdge(graph, 0, 1);
    addEdge(graph, 0, 4);
    addEdge(graph, 1, 1);
    addEdge(graph, 1, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 1, 4);
    addEdge(graph, 3, 2);
    addEdge(graph, 3, 4);
    

    cout<<"Adjacency matrix:"<<endl;
    for(int i=0; i<V; i++){
        for(int j=0; j<V; j++){
            cout<<graph[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;

}