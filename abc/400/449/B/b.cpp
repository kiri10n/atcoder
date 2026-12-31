#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int H,W,Q; cin>>H>>W>>Q;
  for(int i=0;i<Q;i++){
    int type;
    cin>>type;
    if(type==1){
      int R; cin>>R;
      cout<<R*W<<endl;
      H-=R;
    }else{
      int C; cin>>C;
      cout<<C*H<<endl;
      W-=C;
    }
  }
  return 0;
}