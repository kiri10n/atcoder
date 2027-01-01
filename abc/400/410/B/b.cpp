#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,Q; cin>>N>>Q;
  vector<int> X(Q);
  vector<int> B(N);
  for(auto &x:X){
    cin>>x;
    if(x>=1) {
      B.at(x-1)++;
      cout<<x<<" ";
    }
    else{
      int min_B=*min_element(B.begin(),B.end());
      for(int i=0;i<N;i++){
        if(B.at(i)==min_B){
          B.at(i)++;
          cout<<i+1<<" ";
          break;
        }
      }
    }

    // for(auto b:B){
    //   cout<<b<<" ";
    // }
    // cout<<endl;
  } 
  cout<<endl;

  return 0;
}