#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int X,Y,L,R,A,B;
  cin>>X>>Y>>L>>R>>A>>B;
  int price=0;
  if(B<=L||A>=R){
    price=Y*(B-A);
  }else if(A<=L){
    if(B<=R){
      price=Y*(L-A)+X*(B-L);
    }else{
      price=Y*(L-A)+X*(R-L)+Y*(B-R);
    }
  }else if(L<=A&&A<=R){
    if(B<=R){
      price=X*(B-A);
    }else{
      price=X*(R-A)+Y*(B-R);
    }
  }
  cout<<price<<endl;

  return 0;
}