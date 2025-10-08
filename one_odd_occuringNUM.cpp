#include<bits/stdc++.h>
using namespace std;

int find_num_odd_ocr(int arr[],int n){
  int res=arr[0];
  for(int i=1;i<n;i++){
    res=res^arr[i];
  }
  return res;
}

int main(){
  int arr[9]={4,4,7,4,8,7,7,7,8};
  int res = find_num_odd_ocr(arr,9);
  cout<<"the number in array that occurs in odd times="<<res<<endl;
  return 0;
}