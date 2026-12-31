#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<int> A(N);
  for(auto &a:A) cin>>a;

  int ans=0;
  for(int l=0;l<N;l++){
    for(int r=l;r<N;r++){
      int sum=0;
      for(int i=l;i<=r;i++){
        sum+=A.at(i);
      }
      // cout<<"l:"<<l<<", r:"<<r<<", sum:"<<sum<<endl;
      bool match=true;
      for(int i=l;i<=r;i++){
        if(sum%A.at(i)==0) match=false;
      }
      if(match) ans++;
    }
  }
  cout<<ans<<endl;
  return 0;
}