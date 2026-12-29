#include <bits/stdc++.h>
using namespace std;
using ll = long long;


int main(){
  int N;
  cin>>N;
  vector<int> t(N);
  vector<int> x(N);
  vector<int> y(N);

  for(int i=0;i<N;i++){
    cin>>t.at(i)>>x.at(i)>>y.at(i);
  }

  // OK
  // t2-t1>=|x2-x1|+|y2-y1| and t2-t1%2==|x2-x1|+|y2-y1|%2
  // t3-t2 
  // ...
  // tN-tN-1

  // 初期値からt1のみ確認
  int time=t.at(0);
  int dist=abs(x.at(0))+abs(y.at(0));
  if(time<dist||time%2!=dist%2){
    cout<<"No"<<endl;
    return 0;
  }

  for(int i=0;i<N-1;i++){
    int time = t.at(i+1)-t.at(i);
    int dist = abs(x.at(i+1)-x.at(i))+abs(y.at(i+1)-y.at(i));

    if(time<dist || time%2!=dist%2){
      cout<<"No"<<endl;
      return 0;
    }
  }

  cout<<"Yes"<<endl;

  return 0;
}