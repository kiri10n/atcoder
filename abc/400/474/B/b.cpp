#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N;
  cin>>N;
  vector<int> P(N);
  for(auto &p: P)cin>>p;

  for(int i=0;i<N;i++){
    int group=i/10;
    // 1~10: 0
    // 11~20: 1
    //
    // 10*group+1 ~ 10*(group+1) -> Yes
    if(P.at(i)<10*group+1 || P.at(i)>10*(group+1)){
      cout<<"No"<<endl;
      return 0;
    }
  }
  cout<<"Yes"<<endl;
  return 0;
}