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
int lo=0,hi=n-1;
bool found=false;
while(lo<hi){
int sum=arr[lo]+arr[hi];
if(sum==key){
cout<<arr[lo]<<" "<<arr[hi]<<"\n";
found=true;
break;
}
else if(sum<key) lo++;
else hi--;
}
if(!found) cout<<"No Such Element Exist\n";
}
return 0;
}
