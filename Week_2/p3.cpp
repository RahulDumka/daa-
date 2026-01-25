#include<iostream>
#include<algorithm>
using namespace std;
int main(){
int t;
cin>>t;
while(t--){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++) cin>>arr[i];
int key;
cin>>key;
sort(arr,arr+n);
int count=0;
int lo=0,hi=n-1;
while(lo<hi){
int diff=arr[hi]-arr[lo];
if(diff==key){count++;lo++;hi--;}
else if(diff<key) lo++;
else hi--;
}
cout<<count<<"\n";
}
return 0;
}
