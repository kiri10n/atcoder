#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<string> S(N);
  int m=0;
  for(string &s:S) {
    cin>>s;
    m=max(m,(int)s.size());
  }

  for(string s: S){
    int num_dot=(m-s.size())/2;
    for(int i=0;i<num_dot;i++) cout<<".";
    cout<<s;
    for(int i=0;i<num_dot;i++) cout<<".";
    cout<<endl;
  }

  return 0;
}