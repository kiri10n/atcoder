#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  vector<int> A(N);
  for(auto &a:A) cin>>a;

  for(int i=0;i<=N;i++){
    set<int> s=set<int>(A.begin(),A.end()-i);
    if(s.size()<M){
      cout<<i<<endl;
      return 0;
    }
  }
  return 0;
}