#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int mod(int x, int n){
  int r=x%n;
  if(r>=0) return r;
  return n+r;
}

int main(){
  int N; cin>>N;
  vector<vector<int>> A(N, vector<int>(N));

  int r,c,k;
  r=0;
  c=(N-1)/2;
  k=1;
  A.at(r).at(c)=k;
  for(int i=0;i<N*N-1;i++){
    if(A.at(mod(r-1,N)).at(mod(c+1,N))==0){
      A.at(mod(r-1,N)).at(mod(c+1,N))=k+1;
      r=mod(r-1,N);
      c=mod(c+1,N);
      k=k+1;
    }else{
      A.at(mod(r+1,N)).at(c)=k+1;
      r=mod(r+1,N);
      c=c;
      k=k+1;
    }
  }

  for(auto row:A){
    for(auto a:row){
      cout<<a<<" ";
    }
    cout<<endl;
  }
  return 0;
}