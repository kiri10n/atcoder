#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  vector<vector<ll>> A(N, vector<ll>(M));
  for(int i=0;i<N;i++){
    for(int j=0;j<M;j++){
      cin>>A.at(i).at(j);
    }
  }

  ll max_score=0;
  for(int t1=0;t1<M;t1++){
    for(int t2=t1+1;t2<M;t2++){
      ll score=0;
      for(int i=0;i<N;i++){
        score+=max(A.at(i).at(t1), A.at(i).at(t2));
      }
      max_score=max(score,max_score);
    }
  }
  cout<<max_score<<endl;
  return 0;
}