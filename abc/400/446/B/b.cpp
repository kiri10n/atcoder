#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  vector<bool> juice(M, false);

  for(int i=0;i<N;i++){
    int L; cin>>L;
    vector<int> X(L);
    for(auto &x:X) cin>>x;
    
    int ans=0;
    for(int j=0;j<L;j++){
      if(!juice.at(X.at(j)-1)){
        juice.at(X.at(j)-1)=true;
        ans=X.at(j);
        break;
      }
    }
    cout<<ans<<endl;
  }
  return 0;
}