#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  vector<int> ball(101, -1);
  for(int i=0;i<N;i++){
    int C,S; cin>>C>>S;
    ball.at(C) = max(ball.at(C), S);
  }
  for(int i=0;i<M;i++){
    cout<<ball.at(i+1)<<" ";
  }
  cout<<endl;
  return 0;
}