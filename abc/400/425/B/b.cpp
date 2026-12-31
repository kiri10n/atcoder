#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<int> A(N);
  for(auto &a:A) cin>>a;

  vector<int> count(N,0);
  for(auto a:A){
    if(a==-1) continue;
    count.at(a-1)++;
  }

  if(*max_element(count.begin(), count.end())>1) {
    cout<<"No"<<endl;
    return 0;
  }
  cout<<"Yes"<<endl;
  for(auto a:A){
    if(a!=-1) cout<<a<<" ";
    else{
      for(int i=0;i<N;i++){
        if(count.at(i)==0){
          count.at(i)++;
          cout<<i+1<<" ";
          break;
        }
      }
    }
  }
  cout<<endl;


  return 0;
}