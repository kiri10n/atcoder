#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<int> A(N);
  vector<int> B(N);
  for(auto &a:A) cin>>a;
  for(auto &b:B) cin>>b;

  for(int i=0;i<N;i++){
    if(B.at(A.at(i)-1)-1!=i){
      cout<<"No"<<endl;
      return 0;
    }
  }
  cout<<"Yes"<<endl;
  return 0;
}