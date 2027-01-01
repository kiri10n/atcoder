#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  map<int,int> M; // value, count
  for(int i=0;i<N;i++) {
    int a;
    cin>>a;
    M[a]++;
  }

  map<int,int> sum_map; // value, 累積和
  int sum=0;
  int x=0;
  for(auto &m:M){
    cout<<m.first<<"以上の要素は"<<N-sum<<"回以上あらわれる"<<endl;
    if(m.first<=N-sum) x=m.first;
    sum+=m.second;
  }

  cout<<x<<endl;

  return 0;
}