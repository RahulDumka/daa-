#include<iostream>
#include<vector>
using namespace std;
int partition(vector<int>&arr,int low,int high){
int pivot=arr[high];
int i=low-1;
for(int j=low;j<high;j++){
if(arr[j]<=pivot){
i++;
swap(arr[i],arr[j]);
}
}
swap(arr[i+1],arr[high]);
return i+1;
}
int quickSelect(vector<int>&arr,int low,int high,int k){
if(low==high) return arr[low];
int pi=partition(arr,low,high);
int rank=pi-low+1;
if(rank==k) return arr[pi];
else if(k<rank) return quickSelect(arr,low,pi-1,k);
else return quickSelect(arr,pi+1,high,k-rank);
}
int main(){
int t;
cin>>t;
while(t--){
int n;
cin>>n;
vector<int>arr(n);
for(int i=0;i<n;i++) cin>>arr[i];
int k;
cin>>k;
if(k<1||k>n) cout<<"not present\n";
else cout<<quickSelect(arr,0,n-1,k)<<"\n";
}
return 0;
}
