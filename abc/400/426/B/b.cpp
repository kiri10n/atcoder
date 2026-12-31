#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  string S;
  cin>>S;

  map<char,int> m;
  for(char c:S){
    m[c]++;
  }
  for(auto p:m){
    if(p.second==1) cout<<p.first<<endl;
  }
  return 0;
}