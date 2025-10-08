#include<bits/stdc++.h>
using namespace std;

bool isKthSet(int n,int k){  //this method doesnt work as ^ is considered as xor gate 
  if((n & 2^(k-1)) !=0){
    return true;
  }
  return false;
}

bool isKth_with_for_loop(int n,int k){
  int x=1;
  for(int i=0;i<k-1;i++){
    x=x*2;
  }
  if(n&x !=0){
    return true;
  }
  return false; 
}

bool kth_with_left_shift(int n,int k){
  int x=(1<<(k-1));
  if(n&x !=0){
    return true;
  }
  return false;
}

int main(){
  int n,k;
  cout<<"enter the number =";
  cin>>n;
  cout<<"enter the kth bit to check = ";
  cin>>k;

  auto res=isKthSet(n,k);
  if(res){
    cout<<"yes";
  }
  else{
    cout<<"no";
  }
 cout<<endl;
  auto res_with_left_shift=kth_with_left_shift(n,k);
  if(res_with_left_shift){
    cout<<"yes";
  }
  else{
    cout<<"no";
  }

  cout<<endl;
  auto res_with_for_loop=isKth_with_for_loop(n,k);
  if(res_with_for_loop){
    cout<<"yes";
  }
  else{
    cout<<"no";
  }

  return 0;
}