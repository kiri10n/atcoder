#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<int> C(N);
  for(auto &c:C) cin>>c;
  
  // 一番出現頻度が高い色の数を数える
  int max_count=0;
  for(int i=1;i<=100;i++){
    int count=0;
    for(int c:C) if(c==i) count++;
    max_count=max(count, max_count);
  }
  cout<<N-max_count<<endl;
  return 0;
}