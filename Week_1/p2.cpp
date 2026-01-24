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
int key;
cin>>key;
int comp=0;
int lo=0,hi=n-1;
bool found=false;
while(lo<=hi){
int mid=lo+(hi-lo)/2;
comp++;
if(arr[mid]==key){found=true;break;}
else if(arr[mid]<key) lo=mid+1;
else hi=mid-1;
}
if(found) cout<<"Present "<<comp<<"\n";
else cout<<"Not Present "<<comp<<"\n";
}
return 0;
}
