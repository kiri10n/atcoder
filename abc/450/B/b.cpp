#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<vector<int>> C(N, vector<int>(N));

  for(int i=0;i<N-1;i++){
    for(int j=1+i;j<N;j++){
      int c;
      cin>>c;
      C.at(i).at(j)=c;
    }
  }

  // for(auto row:C){
  //   for(auto c:row){
  //     cout<<c<<" ";
  //   }
  //   cout<<endl;
  // }

  for(int a=0;a<N;a++){
    for(int b=a+1;b<N;b++){
      for(int c=b+1;c<N;c++){
        if(C.at(a).at(b)+C.at(b).at(c)<C.at(a).at(c)){
          cout<<"Yes"<<endl;
          // cout<<a<<" "<<b<<" "<<c<<endl;
          // cout<<C.at(a).at(b)+C.at(b).at(c)<<":"<<C.at(a).at(c)<<endl;
          return 0;
        }
      }
    }
  }
  cout<<"No"<<endl;
  return 0;
}