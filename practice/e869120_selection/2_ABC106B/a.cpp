#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  int ans=0;
  for(int i=1;i<=N;i+=2){
    int n_divisor=0;
    for(int j=1;j<=N;j++){
      if(i%j==0) n_divisor++;
    }
    if(n_divisor==8) ans++;
  }
  cout<<ans<<endl;
  return 0;
}