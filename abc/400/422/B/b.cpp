#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int H,W; cin>>H>>W;
  vector<string> S(H);
  for(auto &s:S) cin>>s;

  for(int i=0;i<H;i++){
    for(int j=0;j<W;j++){
      if(S.at(i).at(j)=='.') continue;
      int count=0;
      if(i-1>=0) if(S.at(i-1).at(j)=='#') count++;
      if(i+1<H) if(S.at(i+1).at(j)=='#') count++;
      if(j-1>=0) if(S.at(i).at(j-1)=='#') count++;
      if(j+1<W) if(S.at(i).at(j+1)=='#') count++;
      if(count!=2 && count!=4){
        cout<<"No"<<endl;
        return 0;
      }
    }
  }
  cout<<"Yes"<<endl;
  return 0;
}