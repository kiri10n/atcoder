#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  vector<int> A(N);
  for(auto &a:A) cin>>a;

  for(int i=0;i<N;i++){
    int sum=0;
    for(int j=0;j<N;j++){
      if(j==i) continue;
      sum+=A.at(j);
    }
    if(sum==M){
      cout<<"Yes"<<endl;
      return 0;
    }
  }
  cout<<"No"<<endl;
  return 0;
}