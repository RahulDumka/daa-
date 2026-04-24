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
vector<long long>dist(v,LLONG_MAX);
vector<int>parent(v,-1);
dist[src]=0;
for(int i=0;i<v-1;i++){
for(int u=0;u<v;u++){
if(dist[u]==LLONG_MAX) continue;
for(int w=0;w<v;w++){
if(adj[u][w]&&dist[u]+adj[u][w]<dist[w]){
dist[w]=dist[u]+adj[u][w];
parent[w]=u;
}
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
