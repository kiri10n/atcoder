#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  vector<string> S(N);
  for(auto &s:S) cin>>s;

  vector<int> point(N);

  for(int i=0;i<M;i++){
    int x=0;
    int y=0;
    for(int j=0;j<N;j++){
      if(S.at(j).at(i)=='0') x++;
      else y++;
    }

    if(x==0||y==0);
    else if(x<y){
      for(int j=0;j<N;j++){
        if(S.at(j).at(i)=='0') point.at(j)++;
      }
    }else{
      for(int j=0;j<N;j++){
        if(S.at(j).at(i)=='1') point.at(j)++;
      }
    }
  }

  int max_point=*max_element(point.begin(),point.end());
  for(int i=0;i<N;i++){
    if(point.at(i)==max_point) cout<<i+1<<" ";
  }
  cout<<endl;
  return 0;
}