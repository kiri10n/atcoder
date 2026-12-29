#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,D;
  cin>>N>>D;
  vector<int> X(N);
  vector<int> P;
  for(auto &x: X) cin>>x;

  for(int i=0;i<N;i++){
    bool flag=true;
    for(int j=0;j<N;j++){
      if(i==j) continue;
      if(abs(X.at(i)-X.at(j))<D){
        flag=false;
        break;
      }
    }
    if(flag) P.push_back(i);
  }

  int K=P.size();
  cout<<K<<endl;
  if(K>0) {
    for(auto p: P) cout<<p+1<<" ";
  }
  cout<<endl;
  return 0;
}