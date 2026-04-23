#include<iostream>
#include<vector>
using namespace std;
bool dfs(vector<vector<int>>&adj,vector<bool>&vis,int u,int dest){
if(u==dest) return true;
vis[u]=true;
for(int v=0;v<(int)adj.size();v++){
if(adj[u][v]&&!vis[v]){
if(dfs(adj,vis,v,dest)) return true;
}
}
return false;
}
int main(){
int v;
cin>>v;
vector<vector<int>>adj(v,vector<int>(v));
for(int i=0;i<v;i++)
for(int j=0;j<v;j++)
cin>>adj[i][j];
int src,dest;
cin>>src>>dest;
src--;dest--;
vector<bool>vis(v,false);
if(dfs(adj,vis,src,dest)) cout<<"Yes Path Exists\n";
else cout<<"No Such Path Exists\n";
return 0;
}
