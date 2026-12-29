#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M;
  cin>>N>>M;
  vector<string> S(N);
  vector<int> count(N, 0);
  for(auto &s: S) cin>>s;

  for(int i=0;i<M;i++){
    string t;
    cin>>t;

    int num_candidate=0;
    int candidate_j=0;
    for(int j=0;j<N;j++){
      int diff=0;

      if(S.at(j).size() != t.size()) continue;

      for(int k=0;k<t.size();k++){
        if(S.at(j).at(k) != t.at(k)) diff++;
      }
      // 完全に一致
      if(diff==0){
        count.at(j)++;
        num_candidate=0;
        break;
      }
      // 一文字違い
      if(diff==1){
        num_candidate++;
        candidate_j=j;
        continue;
      }
    }
    if(num_candidate==1){
      count.at(candidate_j)++;
    }
  }

  for(auto &c: count){
    cout<<c<<endl;
  }
  return 0;
}