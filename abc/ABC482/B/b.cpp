#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  vector<string> S(5);
  for(int i=0;i<5;i++){
    cin>>S.at(i);
  }

  int min_need=5;

  // 横を確認
  for(int i=0;i<5;i++){
    int need=0;
    for(char c: S.at(i)){
      if(c=='.') need++;
    }
    min_need = min(min_need, need);
  }

  // 縦を確認
  for(int i=0;i<5;i++){
    int need=0;
    for(int j=0;j<5;j++){
      if(S.at(j).at(i)=='.') need++;
    }
    min_need = min(min_need, need);
  }

  // 斜めを確認
  int need=0;
  for(int i=0;i<5;i++){
    if(S.at(i).at(i)=='.') need++;
  }
  min_need = min(min_need, need);

  need=0;
  for(int i=0;i<5;i++){
    if(S.at(i).at(4-i)=='.') need++;
  }
  min_need = min(min_need, need);

  cout<<min_need<<endl;
  
  return 0;
}