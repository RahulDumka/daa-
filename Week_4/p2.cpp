#include<iostream>
#include<vector>
using namespace std;
int comp=0,swaps=0;
int partition(vector<int>&arr,int low,int high){
int pivot=arr[high];
int i=low-1;
for(int j=low;j<high;j++){
comp++;
if(arr[j]<pivot){
i++;
swap(arr[i],arr[j]);
swaps++;
}
}
swap(arr[i+1],arr[high]);
swaps++;
return i+1;
}
void quickSort(vector<int>&arr,int low,int high){
if(low<high){
int pi=partition(arr,low,high);
quickSort(arr,low,pi-1);
quickSort(arr,pi+1,high);
}
}
int main(){
int t;
cin>>t;
while(t--){
comp=0;swaps=0;
int n;
cin>>n;
vector<int>arr(n);
for(int i=0;i<n;i++) cin>>arr[i];
quickSort(arr,0,n-1);
for(int i=0;i<n;i++){
if(i) cout<<" ";
cout<<arr[i];
}
cout<<"\n";
cout<<"comparisons = "<<comp<<"\n";
cout<<"swaps = "<<swaps<<"\n";
}
return 0;
}
