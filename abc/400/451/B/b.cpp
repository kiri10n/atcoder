#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  vector<int> cur(M, 0);
  vector<int> next(M, 0);
  for(int i=0;i<N;i++){
    int A,B; cin>>A>>B;
    cur.at(A-1)++;
    next.at(B-1)++;
  }

  for(int i=0;i<M;i++){
    cout<<next.at(i)-cur.at(i)<<endl;
  }
  return 0;
}