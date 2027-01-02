#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int A,B,C,X,Y; cin>>A>>B>>C>>X>>Y;
  // まず、AピザX枚とBピザY枚を買うとする。その後、それぞれを1減らしてABピザ2枚に置き換える
  ll cost=X*A+Y*B;
  ll min_cost=cost;
  if(X>=Y){
    for(int i=0;i<Y;i++){
      cost-=A+B;
      cost+=2*C;
      min_cost=min(min_cost,cost);
      // cout<<"cost:"<<cost<<", min_cost:"<<min_cost<<endl;
    }
    for(int i=0;i<X-Y;i++){
      cost-=A;
      cost+=2*C;
      min_cost=min(min_cost,cost);
      // cout<<"cost:"<<cost<<", min_cost:"<<min_cost<<endl;
    }
  }else{
    for(int i=0;i<X;i++){
      cost-=A+B;
      cost+=2*C;
      min_cost=min(min_cost,cost);
    }
    for(int i=0;i<Y-X;i++){
      cost-=B;
      cost+=2*C;
      min_cost=min(min_cost,cost);
    }
  }
  
  cout<<min_cost<<endl;
  return 0;
}