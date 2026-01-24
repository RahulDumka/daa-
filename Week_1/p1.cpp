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
for(int i=0;i<n;i++){
comp++;
if(arr[i]==key){found=true;break;}
}
if(found) cout<<"Present "<<comp<<"\n";
else cout<<"Not Present "<<comp<<"\n";
}
return 0;
}
