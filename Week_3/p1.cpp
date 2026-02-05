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
int comp=0,shifts=0;
for(int i=1;i<n;i++){
int key=arr[i];
int j=i-1;
while(j>=0&&arr[j]>key){
comp++;
arr[j+1]=arr[j];
shifts++;
j--;
}
arr[j+1]=key;
shifts++;
}
for(int i=0;i<n;i++){
if(i) cout<<" ";
cout<<arr[i];
}
cout<<"\n";
cout<<"comparisons = "<<comp<<"\n";
cout<<"shifts = "<<shifts<<"\n";
}
return 0;
}
