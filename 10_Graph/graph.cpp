#include<iostream>
#include<list>
#include<vector>
#include<queue>
using namespace std;

class graph{
    public:
   vector<int> adj[];
    void addEdge(int u, int v,bool isDirected){
        // directed graph -> 1
        // undirected graph -> 0
        adj[u].push_back(v);

        if(isDirected==0){
             adj[v].push_back(u);
        }
    }
   

    void printAdj(){
        for(auto i:adj()){
            cout<<i.first<<"->";
            for(auto j:i.second){
                cout<<j<<" ";
            }
            cout<<endl;
        }
    }

};

int main(){
    int m,n;
    cout<<"Enter number of vertices and edges: ";
    cin>>n>>m;
    graph g;

cout<<"Enter node connections:"<<endl;
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        g.addEdge(u, v, 0);
    }
    cout<<"Adjacency List:"<<endl;
    g.printAdj();
}