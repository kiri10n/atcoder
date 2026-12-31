#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M,K; cin>>N>>M>>K;
  vector<vector<int>> ans(N, vector<int>(0));
  for(int i=0;i<K;i++){
    int A,B; cin>>A>>B;
    ans.at(A-1).push_back(B);
    if(ans.at(A-1).size()==M) cout<<A<<" ";
  }
  cout<<endl;
  return 0;
}