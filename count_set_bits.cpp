#include<bits/stdc++.h>
using namespace std;

//naive method
int naive_count_set_bits(int n){
  int res=0;
  while(n>0){
    if(n&1==1){
      res++;
    }
    n=n/2;
  }
  return res;
}

//efficient but tc = O(no of set bits)
int brainKernigamsAlgo_count_set_bits(int n){
  int res=0;
  while(n>0){
    n=n&(n-1);//
    res++;
  }
  return res;
}

//efficient tc=O(1) LOOK UP  TABLE METHOD
class countbits{
  int table[256];
  public:

  void lookUpTable_initilize(){
    //preprocessing
    table[0]=0;
    for(int i=1;i<256;i++){
      table[i]=table[i & (i-1)] +1;
    }
  }

  int lookUpTable_count_set_bits(int n){
    return (table[n&255] + table[(n>>8)&255] + table[(n>>16)&255] + table[(n>>24)]);
  }

};


int main(){
  int n;
  cout<<"enter the number = ";
  cin>>n;
  
  countbits cb;
  cb.lookUpTable_initilize();

  int naive_res=naive_count_set_bits(n);
  int brain_res=brainKernigamsAlgo_count_set_bits(n);
  int table_res= cb.lookUpTable_count_set_bits(n);

  cout<<"naive method ans = "<<naive_res<<endl;
  cout<<" brain method ans = "<<brain_res<<endl;
  cout<<"table method ans = "<<table_res<<endl;

  return 0;
}