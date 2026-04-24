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
vector<bool>inMST(v,false);
vector<int>key(v,INT_MAX);
key[0]=0;
int total=0;
for(int count=0;count<v;count++){
int u=-1;
for(int i=0;i<v;i++)
if(!inMST[i]&&(u==-1||key[i]<key[u])) u=i;
inMST[u]=true;
total+=key[u];
for(int w=0;w<v;w++){
if(adj[u][w]&&!inMST[w]&&adj[u][w]<key[w])
key[w]=adj[u][w];
}
}
cout<<"Minimum Spanning Weight: "<<total<<"\n";
return 0;
}
