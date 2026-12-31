#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M;
  cin>>N>>M;

  set<set<int>> s;
  for(int i=0;i<M;i++){
    int A,B;
    cin>>A>>B;
    set<int> pair = {A, B};
    s.insert(pair);
  }

  cout<<s.size()<<endl;

  return 0;
}