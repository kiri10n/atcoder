#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<int> A(N);
  for(auto &a:A) cin>>a;

  for(int i=0;i<N;i++){
    int min_dist=10000;
    int ans=-1;
    for(int j=0;j<i;j++){
      if(A.at(j)>A.at(i)){
        if(min_dist>abs(j-i)){
          min_dist=abs(j-i);
          ans=j+1;
        }
      }
    }
    cout<<ans<<endl;
  }
  return 0;
}