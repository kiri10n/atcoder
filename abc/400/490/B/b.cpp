#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N;
  cin>>N;
  vector<int> A(N);
  vector<int> B(N);

  for(int i=0;i<N;i++){
    cin>>A.at(i);
  }
  for(int i=0;i<N;i++){
    cin>>B.at(i);
  }

  int max_count=0;
  for(int i=0;i<N;i++){
    // 一致した色の個数を数える
    int count=0;
    for(int j=0;j<N;j++){
      if(A.at(j)==B.at(j)) count++;
    }

    max_count = max(max_count, count);
    
    // 配列を1つずらす
    rotate(B.begin(), B.end()-1, B.end());
  }

  cout<<max_count<<endl;

  return 0;
}