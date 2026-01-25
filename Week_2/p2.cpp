#include<iostream>
using namespace std;
int main(){
int t;
cin>>t;
while(t--){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++) cin>>arr[i];
bool found=false;
for(int k=n-1;k>=0&&!found;k--){
int lo=0,hi=k-1;
while(lo<hi&&!found){
if(arr[lo]+arr[hi]==arr[k]){
cout<<lo+1<<","<<hi+1<<","<<k+1<<"\n";
found=true;
}
else if(arr[lo]+arr[hi]<arr[k]) lo++;
else hi--;
}
}
if(!found) cout<<"No sequence found.\n";
}
return 0;
}
