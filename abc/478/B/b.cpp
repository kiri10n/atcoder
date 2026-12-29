#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,V;
  cin>>N>>V;
  vector<int> W(N);
  for(auto &w: W) cin>>w;

  int ans=0;
  for(int i=0;i<N;i++){
    for(int j=0;j<N;j++){
      for(int k=0;k<N;k++){
        if(i+j+k+3>V) continue;
        if(i==j || i==k || j==k) continue;
        ans = max(ans, W.at(i)+W.at(j)+W.at(k));
      }
    }
  }
  cout<<ans<<endl;
  return 0;
}