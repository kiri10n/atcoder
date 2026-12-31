#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  vector<vector<int>> count(4, vector<int>(7));
  for(int i=0;i<3;i++){
    for(int j=0;j<6;j++){
      int A; cin>>A;
      count.at(i+1).at(A)++;
    }
  }

  // 4, 5, 6
  int total=count.at(1).at(4)*count.at(2).at(5)*count.at(3).at(6)+
  count.at(1).at(4)*count.at(2).at(6)*count.at(3).at(5)+
  count.at(1).at(5)*count.at(2).at(4)*count.at(3).at(6)+
  count.at(1).at(5)*count.at(2).at(6)*count.at(3).at(4)+
  count.at(1).at(6)*count.at(2).at(4)*count.at(3).at(5)+
  count.at(1).at(6)*count.at(2).at(5)*count.at(3).at(4);

  cout<<(double)total/216.0<<endl;

  return 0;
}