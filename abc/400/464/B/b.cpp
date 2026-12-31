#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int H,W; cin>>H>>W;
  vector<string> C(H);
  for(auto &c:C) cin>>c;

  for(int i=0;i<H+W;i++){
    int count=0;
    for(char c:C.at(0)) if(c=='#') count++;
    if(count==0) C.erase(C.begin(), C.begin()+1);

    count=0;
    for(char c:C.at(C.size()-1)) if(c=='#') count++;
    if(count==0) C.erase(C.end()-1, C.end());

    count=0;
    for(string s:C) if(s.at(0)=='#') count++;
    if(count==0) {
      for(string &s:C) s.erase(s.begin(), s.begin()+1);
    }

    count=0;
    for(string s:C) if(s.at(s.size()-1)=='#') count++;
    if(count==0){
      for(string &s:C) s.erase(s.end()-1, s.end());
    }
  }
  for(string s:C){
    cout<<s<<endl;
  }
  return 0;
}