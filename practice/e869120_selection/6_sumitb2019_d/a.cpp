#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  string S; cin>>S;
  int ans=0;
  for(int i=0;i<1000;i++){
    string num_string=to_string(i);
    // 3ケタでなければ0を追加
    while(num_string.size()<3) num_string.insert(num_string.begin(), '0');
    int k=0;
    // num_stringの3つの数字がSでこの順に出てくるか確認する
    for(int j=0;j<N;j++){
      if(S.at(j)==num_string.at(k)) k++;
      if(k==3) {
        ans++;
        break;
      }
    }
  }
  cout<<ans<<endl;

  return 0;
}