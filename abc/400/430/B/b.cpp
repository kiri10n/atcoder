#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  vector<string> S(N);
  for(auto &s:S) cin>>s;
  set<vector<string>> pattern;

  for(int i=0;i<N;i++){
    for(int j=0;j<N;j++){
      if(i+M-1>N-1 || j+M-1>N-1) continue;
      vector<string> sub;
      for(int k=0;k<M;k++){
        string row;
        for(int l=0;l<M;l++){
          row+=S.at(i+k).at(j+l);
        }
        sub.push_back(row);
      }
      pattern.insert(sub);
    }
  }
  cout<<pattern.size()<<endl;
  return 0;
}