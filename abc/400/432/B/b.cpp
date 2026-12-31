#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int X; cin>>X;
  string s=to_string(X);
  vector<char> chars(0);
  for(char c:s) chars.push_back(c);

  sort(chars.begin(),chars.end());

  // 0から始まる場合
  if(chars.at(0)=='0'){
    // はじめて0でなくなったところと0を交換する
    for(int i=0;i<chars.size();i++){
      if(chars.at(i)!='0'){
        int start=chars.at(i);
        chars.erase(chars.begin()+i);
        chars.insert(chars.begin(), start);
        break;
      }
    }
  }

  for(char c:chars){
    cout<<c;
  }
  cout<<endl;
  
  return 0;
}