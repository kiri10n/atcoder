#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  set<int> res;

  int prev=N;
  while(true){
    int total=0;
    while(prev>0){
      total+=(prev%10)*(prev%10);
      prev/=10;
    }
    prev=total;
    if(total==1){
      cout<<"Yes"<<endl;
      return 0;
    }
    if(res.find(total)!=res.end()){
      cout<<"No"<<endl;
      return 0;
    }
    res.insert(total);
  }
}