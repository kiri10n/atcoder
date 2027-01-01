#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  string S;
  ll len=0;
  for(int i=0;i<N;i++){
    char c;
    ll l;
    cin>>c>>l;
    len+=l;
    if(len>100){
      cout<<"Too Long"<<endl;
      return 0;
    }
    for(int j=0;j<l;j++) S+=c;
  }
  cout<<S<<endl;
  return 0;
}