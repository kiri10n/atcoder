#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<vector<int>> ans(N, vector<int>(0));
  for(int i=0;i<N;i++){
    int L; cin>>L;
    for(int j=0;j<L;j++){
      int A; cin>>A;
      ans.at(i).push_back(A);
    }
  }
  int X,Y;
  cin>>X>>Y;
  cout<<ans.at(X-1).at(Y-1)<<endl;
  return 0;
}