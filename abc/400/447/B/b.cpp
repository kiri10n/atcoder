#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  string S; cin>>S;
  map<char, int> count;

  for(char c:S){
    if(count.find(c)!=count.end()){
      // 見つかった
      count.at(c)++;
    }else{
      count[c]=1;
    }
  }

  int max_count=0;
  for(auto p:count){
    max_count = max(p.second, max_count);
  }

  for(char c:S){
    if(count.at(c)==max_count) continue;
    cout<<c;
  }
  cout<<endl;


  return 0;
}