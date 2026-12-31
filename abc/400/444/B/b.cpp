#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,K; cin>>N>>K;
  int ans=0;
  for(int i=N;i>0;i--){
    int total=0;
    int j=i;
    while(j>0){
      total+=j%10;
      j/=10;
    }
    if(total==K)ans++;
  }
  cout<<ans<<endl;
  return 0;
}