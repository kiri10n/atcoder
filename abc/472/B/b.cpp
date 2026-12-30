#include <bits/stdc++.h>
#include <numeric>
using namespace std;
using ll = long long;

int main(){
  int N;
  cin>>N;
  vector<int> L(N);
  for(auto &l:L) cin>>l;

  int min_diff=100000;
  for(int i=0;i<N-1;i++){
    int left=accumulate(L.begin(), L.begin()+i+1, 0);
    int right=accumulate(L.begin()+i+1, L.end(), 0);
    // cout<<left<<":"<<right<<endl;
    int diff=abs(left-right);
    min_diff = min(diff, min_diff);
  }
  cout<<min_diff<<endl;
  return 0;
}