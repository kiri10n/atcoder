#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N;
  cin>>N;
  string S,T;
  cin>>S>>T;

  for(int i=0;i<N;i++){
    if(T.at(i)=='*') continue;
    if(T.at(i)!=S.at(i)) {
      cout<<"No"<<endl;
      return 0;
    }
  }
  cout<<"Yes"<<endl;
  
  return 0;
}