#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int f(int x){
  string s=to_string(x);
  int total=0;
  for(char c:s) total+=c-'0';
  return total;
}

int main(){
  int N; cin>>N;
  vector<int> A(N);
  A.at(0)=1;
  for(int i=1;i<N;i++){
    A.at(i)=A.at(i-1)+f(A.at(i-1));
  }
  cout<<A.at(N-1)<<endl;
  return 0;
}