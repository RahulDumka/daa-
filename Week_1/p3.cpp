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
bool found=false;
int i=0;
while(i<n && arr[i]<=key){
comp++;
if(arr[i]==key){found=true;break;}
i=i*2+1;
if(i==0) i=1;
}
if(!found){
int start=(i/2);
if(start>=n) start=n-1;
int end=min(i,n-1);
for(int j=start;j<=end;j++){
comp++;
if(arr[j]==key){found=true;break;}
}
}
if(found) cout<<"Present "<<comp<<"\n";
else cout<<"Not Present "<<comp<<"\n";
}
return 0;
}
