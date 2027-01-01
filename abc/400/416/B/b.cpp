#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  string S; cin>>S;
  string T;
  char prev='#';
  for(char c:S){
    if(c=='#') {
      T+='#';
      prev='#';
    }
    else if(c=='.'){
      if(prev=='#') T+='o';
      else T+='.';
      prev='.';
    }
  }
  cout<<T<<endl;
  return 0;
}