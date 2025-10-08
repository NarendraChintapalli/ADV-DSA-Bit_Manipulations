#include<bits/stdc++.h>
using namespace std;

bool is_pow_of2(int n){
  if(n==0){
    return false;
  }

  return (n & (n-1))==0;
}

int main(){
  int n;
  cout<<"enter the number = ";
  cin>>n;
  
  bool res=is_pow_of2(n);
  if(res){
    cout<<"the number "<<n<<" is power of 2"<<endl;
  }
  else{
    cout<<"the number "<<n<<" is NOT power of 2"<<endl;
  }

  return 0;
}