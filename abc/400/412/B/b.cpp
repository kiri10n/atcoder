#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  string S,T; cin>>S>>T;
  char prev=S.at(0);
  for(int i=1;i<S.size();i++){
    if(isupper(S.at(i))) {
      if(find(T.begin(),T.end(),S.at(i-1))==T.end()) {
        cout<<"No"<<endl;
        return 0;
      }
    }
  }
  cout<<"Yes"<<endl;
  return 0;
}