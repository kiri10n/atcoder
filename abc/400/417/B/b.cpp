#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  vector<int> A(N);
  vector<int> B(M);
  for(auto &a:A) cin>>a;
  for(int i=0;i<M;i++){
    int b; cin>>b;
    auto itr=find(A.begin(),A.end(),b);
    if(itr!=A.end()) A.erase(itr);
  }
  for(auto a:A) cout<<a<<" ";
  cout<<endl;
  return 0;
}