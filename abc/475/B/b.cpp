#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N;
  cin>>N;
  vector<int> A(N);
  for(auto &a: A) cin>>a;

  int sum_n100=0;
  int sum_n10=0;
  int sum_n1=0;
  for(auto a:A){
    if(a%1000==0) continue;

    int change=(a/1000+1)*1000-a;
    int n100=change/100;
    int n10=(change-n100*100)/10;
    int n1=(change-n100*100-n10*10);

    sum_n100+=n100;
    sum_n10+=n10;
    sum_n1+=n1;
  }
  cout<<sum_n1<<" "<<sum_n10<<" "<<sum_n100<<endl;
  return 0;
}