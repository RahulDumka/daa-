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
int comp=0,swaps=0;
for(int i=0;i<n-1;i++){
int minIdx=i;
for(int j=i+1;j<n;j++){
comp++;
if(arr[j]<arr[minIdx]) minIdx=j;
}
int tmp=arr[i];arr[i]=arr[minIdx];arr[minIdx]=tmp;
swaps++;
}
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
