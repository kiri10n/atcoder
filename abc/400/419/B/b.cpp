#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int Q; cin>>Q;
  vector<int> bag(0);
  for(int i=0;i<Q;i++){
    int type; cin>>type;
    if(type==1) {
      int x; cin>>x;
      bag.push_back(x);
    }else{
      auto min_iterator=min_element(bag.begin(),bag.end());
      int min_x=*min_iterator;
      cout<<min_x<<endl;
      bag.erase(min_iterator);
    }
  }
  return 0;
}