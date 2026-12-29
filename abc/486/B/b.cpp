#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M;
  cin>>N>>M;
  vector<int> A(N);
  for(auto &nx: A){cin>>nx;}

  for(int i=0;i<M;i++){
    int X,Y;
    cin>>X>>Y;

    for(int j=0;j<N;j++){
      if(A.at(j)==X) {A.at(j)=Y; break;}
    }

    
  }

  sort(A.begin(), A.end());
  
  for(auto &nx: A){
    cout<<nx<<" ";
  }
  cout<<endl;
  return 0;
}