#include<iostream>
using namespace std;
int lowerBound(int arr[],int n,int key){
int lo=0,hi=n-1,res=-1;
while(lo<=hi){
int mid=lo+(hi-lo)/2;
if(arr[mid]==key){res=mid;hi=mid-1;}
else if(arr[mid]<key) lo=mid+1;
else hi=mid-1;
}
return res;
}
int upperBound(int arr[],int n,int key){
int lo=0,hi=n-1,res=-1;
while(lo<=hi){
int mid=lo+(hi-lo)/2;
if(arr[mid]==key){res=mid;lo=mid+1;}
else if(arr[mid]<key) lo=mid+1;
else hi=mid-1;
}
return res;
}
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
int lb=lowerBound(arr,n,key);
if(lb==-1){cout<<"Key not present\n";}
else{
int ub=upperBound(arr,n,key);
cout<<key<<"-"<<(ub-lb+1)<<"\n";
}
}
return 0;
}
