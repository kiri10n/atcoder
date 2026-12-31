#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N;
  char X;
  cin>>N>>X;
  
  int index=(int)X-65;
  for(int i=0;i<N;i++){
    string S; cin>>S;
    if(S.at(index)=='o'){
      cout<<"Yes"<<endl;
      return 0;
    }
  }
  cout<<"No"<<endl;
  return 0;
}