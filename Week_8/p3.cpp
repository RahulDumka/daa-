#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct Edge{int u,v,w;};
int parent[100],rnk[100];
int find(int x){return parent[x]==x?x:parent[x]=find(parent[x]);}
bool unite(int a,int b){
int pa=find(a),pb=find(b);
if(pa==pb) return false;
if(rnk[pa]<rnk[pb]) swap(pa,pb);
parent[pb]=pa;
if(rnk[pa]==rnk[pb]) rnk[pa]++;
return true;
}
int main(){
int v;
cin>>v;
vector<vector<int>>adj(v,vector<int>(v));
for(int i=0;i<v;i++)
for(int j=0;j<v;j++)
cin>>adj[i][j];
vector<Edge>edges;
for(int i=0;i<v;i++)
for(int j=i+1;j<v;j++)
if(adj[i][j]) edges.push_back({i,j,adj[i][j]});
sort(edges.begin(),edges.end(),[](Edge&a,Edge&b){return a.w>b.w;});
for(int i=0;i<v;i++){parent[i]=i;rnk[i]=0;}
int total=0;
for(auto&e:edges){
if(unite(e.u,e.v)) total+=e.w;
}
cout<<"Maximum Spanning Weight: "<<total<<"\n";
return 0;
}
