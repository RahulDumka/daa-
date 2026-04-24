#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
int v;
cin>>v;
vector<vector<int>>adj(v,vector<int>(v));
for(int i=0;i<v;i++)
for(int j=0;j<v;j++)
cin>>adj[i][j];
int src;
cin>>src;
src--;
vector<int>dist(v,INT_MAX);
vector<int>parent(v,-1);
vector<bool>vis(v,false);
dist[src]=0;
for(int count=0;count<v-1;count++){
int u=-1;
for(int i=0;i<v;i++)
if(!vis[i]&&(u==-1||dist[i]<dist[u])) u=i;
vis[u]=true;
for(int w=0;w<v;w++){
if(adj[u][w]&&dist[u]!=INT_MAX&&dist[u]+adj[u][w]<dist[w]){
dist[w]=dist[u]+adj[u][w];
parent[w]=u;
}
}
}
for(int i=0;i<v;i++){
vector<int>path;
int cur=i;
while(cur!=-1){path.push_back(cur+1);cur=parent[cur];}
for(int j=0;j<(int)path.size();j++) cout<<path[j];
cout<<":"<<dist[i]<<"\n";
}
return 0;
}
