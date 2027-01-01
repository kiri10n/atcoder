#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<int> A(N);
  for(auto &a:A) cin>>a;

  sort(A.begin(),A.end());

  set<int> s(A.begin(),A.end());
  cout<<s.size()<<endl;


  int prev=A.at(0);
  cout<<A.at(0);
  for(int i=1;i<N;i++){
    if(A.at(i)!=prev) cout<<" "<<A.at(i);
    prev=A.at(i);
  }
  cout<<endl;
  return 0;
}