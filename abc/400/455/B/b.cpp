#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int H,W; cin>>H>>W;
  vector<string> S(H);
  for(auto &s:S) cin>>s;

  int h1,h2,w1,w2;
  int count=0;
  for(h1=0;h1<H;h1++){
    for(h2=h1;h2<H;h2++){
      for(w1=0;w1<W;w1++){
        for(w2=w1;w2<W;w2++){
          bool flag=true;
          for(int i=h1;i<=h2;i++){
            for(int j=w1;j<=w2;j++){
              if(S.at(i).at(j)!=S.at(h1+h2-i).at(w1+w2-j)){
                flag=false;
                break;
              }
            }
          }
          if(flag) count++;
        }
      }
    }
  }
  cout<<count<<endl;
  return 0;
}