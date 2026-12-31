#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N;
  cin>>N;
  vector<int> A(N);
  for(auto &a:A) cin>>a;

  int ans=0;
  for(int i=0;i<100;i++){
    int num=0;
    for(int j=0;j<N;j++){
      if(A.at(j)==i+1) num++;
    }
    if(num%2==1) ans+=i+1;
  }
  cout<<ans<<endl;
  return 0;
}