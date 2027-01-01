#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int Q; cin>>Q;
  deque<int> q;
  for(int i=0;i<Q;i++){
    int type; cin>>type;
    if(type==1){
      int X; cin>>X;
      q.push_back(X);
    }else{
      cout<<q.front()<<endl;
      q.pop_front();
    }
  }
  return 0;
}