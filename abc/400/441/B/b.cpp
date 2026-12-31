#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  string S,T; cin>>S>>T;
  set<char> takahashi, aoki;
  for(char c:S) takahashi.insert(c);
  for(char c:T) aoki.insert(c);

  int Q; cin>>Q;
  for(int i=0;i<Q;i++){
    string w; cin>>w;
    bool t=true;
    bool a=true;
    for(char c:w){
      if(takahashi.find(c)==takahashi.end()) t=false;
    }
    for(char c:w){
      if(aoki.find(c)==aoki.end()) a=false;
    }
    if(t&&!a) cout<<"Takahashi"<<endl;
    else if(!t&&a) cout<<"Aoki"<<endl;
    else cout<<"Unknown"<<endl;
  }
  return 0;
}