#include <bits/stdc++.h>
#include <iomanip>
using namespace std;
using ll = long long;

int main(){
  string S; cin>>S;
  double ans=0.0;
  for(int i=0;i<S.size();i++){
    for(int len=3;i+len-1<S.size();len++){
      string sub=S.substr(i,len);
      if(sub.at(0)!='t'||sub.at(len-1)!='t') continue;
      int x=0;
      for(char c:sub) if(c=='t') x++;
      // cout<<"sub:"<<sub<<", x:"<<x<<", len:"<<len<<endl;
      ans=max(ans, ((double)x-2.0)/((double)len-2.0));
    }
  }
  cout<<fixed<<setprecision(15)<<ans<<endl;
  return 0;
}