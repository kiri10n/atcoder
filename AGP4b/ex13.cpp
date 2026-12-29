#include <bits/stdc++.h>
using namespace std;

int main() {
  int N;
  cin >> N;

  vector<int> A(N, 0);
  for(int i=0;i<N;i++){
    cin>>A.at(i);
  }

  int ave=0;
  for(int i=0;i<N;i++){
    ave+=A.at(i);
  }
  ave/=N;

  for(int i=0;i<N;i++){
    int A_i=A.at(i);
    if(ave>A_i) cout<<ave-A_i<<endl;
    else cout<<A_i-ave<<endl;
  }
  return 0;
}
