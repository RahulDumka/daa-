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
int src,dest,k;
cin>>src>>dest;
src--;dest--;
cin>>k;
vector<vector<long long>>dp(k+1,vector<long long>(v,LLONG_MAX));
dp[0][src]=0;
for(int e=1;e<=k;e++){
for(int u=0;u<v;u++){
if(dp[e-1][u]==LLONG_MAX) continue;
for(int w=0;w<v;w++){
if(adj[u][w]&&dp[e-1][u]+adj[u][w]<dp[e][w]){
dp[e][w]=dp[e-1][u]+adj[u][w];
}
}
}
}
if(dp[k][dest]==LLONG_MAX)
cout<<"no path of length "<<k<<" is available\n";
else
cout<<"Weight of shortest path from ("<<src+1<<","<<dest+1<<") with "<<k<<" edges : "<<dp[k][dest]<<"\n";
return 0;
}
