#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int T,X; cin>>T>>X;
  vector<int> A(T+1);
  for(auto &a:A) cin>>a;

  map<int, int> ans;
  ans[0]=A.at(0);
  int last_saved=0;
  for(int i=1;i<T+1;i++){
    int diff=abs(A.at(i)-ans.at(last_saved));
    if(diff>=X){
      ans[i]=A.at(i);
      last_saved=i;
    }
  }
  for(auto p: ans){
    cout<<p.first<<" "<<p.second<<endl;
  }

  return 0;
}