#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  // size合計と数のペア
  vector<pair<int, int>> bird(M);

  for(int i=0;i<N;i++){
    int A,B; cin>>A>>B;
    bird.at(A-1).first+=B;
    bird.at(A-1).second++;
  }

  for(auto b:bird){
    cout<<(double)b.first/(double)b.second<<endl;
  }
  return 0;
}