#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int main(){
int v;
cin>>v;
vector<vector<int>>adj(v,vector<int>(v));
for(int i=0;i<v;i++)
for(int j=0;j<v;j++)
cin>>adj[i][j];
vector<int>color(v,-1);
bool bipartite=true;
for(int s=0;s<v&&bipartite;s++){
if(color[s]!=-1) continue;
queue<int>q;
q.push(s);
color[s]=0;
while(!q.empty()&&bipartite){
int u=q.front();q.pop();
for(int w=0;w<v;w++){
if(adj[u][w]){
if(color[w]==-1){color[w]=1-color[u];q.push(w);}
else if(color[w]==color[u]) bipartite=false;
}
}
}
}
cout<<(bipartite?"Yes Bipartite":"Not Bipartite")<<"\n";
return 0;
}
