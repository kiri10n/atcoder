#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int H,W,N; cin>>H>>W>>N;
  vector<vector<int>> A(H, vector<int>(W));
  for(auto &row:A) for(auto &a:row) cin>>a;
  vector<int> B(N);
  for(auto &b:B) cin>>b;

  int max_count=0;
  for(auto row:A){
    int count=0;
    for(int i=0;i<N;i++){
      if(find(row.begin(), row.end(), B.at(i)) != row.end()) count++;
    }
    max_count=max(count, max_count);
  }
  cout<<max_count<<endl;
  return 0;
}