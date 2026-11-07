
#include<iostream>
#include<vector>
using namespace std;

/* MATRIX */
// int main(){
//         //n->node  and m->edge
//         cout<<"Enter the number of node and edge";
//         int n;
//         int m;
//         cin>>n >>m;
//         int adj[n+1][n+1];
//         cout<<"enter:-"<<endl;
//         for(int i=0;i<m;i++){
//             int u,v;
//             cin>>u >>v;
//             adj[u][v]=1;
//             adj[v][u]=1;
//         }

//     return 0;
// }



/*LIST*/


int main(){
// n->node  and m->edge
        cout<<"Enter the number of node and edge";
        int n;
        int m;
        int u,v;
        cin>>n >>m;
        vector<int> adj[n+1];
        cin>>u>>v;

        for(int i=0;i<m;i++){
        adj[u].push_back(u);
        adj[v].push_back(v);
        }
        return 0;

}