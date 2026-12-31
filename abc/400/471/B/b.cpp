#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<string> S(N);
  for(auto &s:S) {
    string str;
    cin>>str;
    for(char &c:str) c=tolower(c);
    s=str;
  }

  int max_count=0;
  for(int i=0;i<N;i++){
    int count=1;
    for(int j=i+1;j<N;j++){
      if(S.at(i)==S.at(j)) count++;
    }
    max_count=max(count, max_count);
  }
  cout<<max_count<<endl;
  return 0;
}