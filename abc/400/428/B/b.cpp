#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,K; cin>>N>>K;
  string S; cin>>S;

  map<string, int> m;
  for(int i=0;i<N-K+1;i++){
    string sub=S.substr(i,K);
    if(m.find(sub)==m.end()) m[sub]=1;
    else m[sub]++;
  }

  int x=0;
  for(auto p:m) x=max(x,p.second);
  cout<<x<<endl;

  for(auto p:m){
    if(p.second==x) cout<<p.first<<" ";
  }
  cout<<endl;

  return 0;
}