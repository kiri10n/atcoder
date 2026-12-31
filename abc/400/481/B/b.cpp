#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,K;
  cin>>N>>K;
  vector<int> A(N);
  for(auto &a: A){cin>>a;}

  int count=0;

  // 最初だけ別カウント
  if(A.at(0)==K) count++;

  for(int i=0;i<N-1;i++){
    if(A.at(i)>K && A.at(i+1)<K) count++;
    else if(A.at(i)<K && A.at(i+1)>K) count++;
    // 後ろのみカウント
    if(A.at(i+1)==K) count++;
  }

  cout<<count<<endl;
  return 0;
}