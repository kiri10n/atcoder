#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int T; cin>>T;
  for(int i=0;i<T;i++){
    ll X1, Y1, R1, X2, Y2, R2;
    cin>>X1>>Y1>>R1>>X2>>Y2>>R2;
    ll square_d=(X2-X1)*(X2-X1)+(Y2-Y1)*(Y2-Y1);
    if(square_d<=(R1+R2)*(R1+R2) && square_d>=(R1-R2)*(R1-R2)){
      cout<<"Yes"<<endl;
    }else{
      cout<<"No"<<endl;
    }
  }
  return 0;
}