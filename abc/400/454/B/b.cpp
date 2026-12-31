#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  vector<int> F(N);
  for(auto &f:F) cin>>f;

  vector<int> count(M);
  for(int i=0;i<N;i++){
    count.at(F.at(i)-1)++;
  }

  if(*max_element(count.begin(), count.end())==1){
    cout<<"Yes"<<endl;
  }else{
    cout<<"No"<<endl;
  }

  if(*min_element(count.begin(), count.end())==0){
    cout<<"No"<<endl;
  }else{
    cout<<"Yes"<<endl;
  }


  return 0;
}