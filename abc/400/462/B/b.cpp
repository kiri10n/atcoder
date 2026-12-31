#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<vector<int>> ans(N, vector<int>(0));
  for(int i=0;i<N;i++){
    int K;
    cin>>K;
    for(int j=0;j<K;j++){
      int A;
      cin>>A;
      ans.at(A-1).push_back(i+1);
    }
  }

  for(int i=0;i<N;i++){
    cout<<ans.at(i).size()<<" ";

    if(ans.at(i).size()!=0) {
      for(int n:ans.at(i)){
        cout<<n<<" ";
      }
    }
    cout<<endl;
  }

  return 0;
}