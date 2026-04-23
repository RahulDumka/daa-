#include<iostream>
#include<vector>
using namespace std;
bool dfs(vector<vector<int>>&adj,vector<int>&vis,int u){
vis[u]=1;
for(int v=0;v<(int)adj.size();v++){
if(adj[u][v]){
if(vis[v]==1) return true;
if(vis[v]==0&&dfs(adj,vis,v)) return true;
}
}
vis[u]=2;
return false;
}
int main(){
int v;
cin>>v;
vector<vector<int>>adj(v,vector<int>(v));
for(int i=0;i<v;i++)
for(int j=0;j<v;j++)
cin>>adj[i][j];
vector<int>vis(v,0);
bool cycle=false;
for(int i=0;i<v&&!cycle;i++){
if(vis[i]==0) cycle=dfs(adj,vis,i);
}
cout<<(cycle?"Yes Cycle Exists":"No Cycle Exists")<<"\n";
return 0;
}
