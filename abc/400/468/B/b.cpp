#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int M,D; cin>>M>>D;
  string S; cin>>S;

  vector<bool> guard(M, false);
  for(int i=0;i<M;i++){
    if(S.at(i)=='G'){
      int left=max(0, i-D);
      int right=min(M-1, i+D);
      for(int j=left;j<right+1;j++){
        guard.at(j)=true;
      }
    }
  }
  int count=0;
  for(auto g:guard) if(!g) count++;
  cout<<count<<endl;
  return 0;
}