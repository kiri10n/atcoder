#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  string S; cin>>S;
  int max_len=0;
  for(int len=1;len<=S.size();len++){
    for(int i=0;i+len-1<S.size();i++){
      string sub=S.substr(i,len);
      bool ok=true;
      for(char c:sub) {
        if(c!='A'&&c!='C'&&c!='G'&&c!='T') ok=false;
      }
      if(ok) max_len=len;
    }
  }
  cout<<max_len<<endl;
  return 0;
}