#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll f(ll x){
  string s=to_string(x);
  ll res=0;
  for(int i=0;i<s.size();i++){
    res += (s.at(i)-'0')*(ll)pow(10,i);
  }
  return res;
}

int main(){
  ll X,Y; cin>>X>>Y;
  ll a=X;
  ll b=Y;
  ll c;
  for(int i=0;i<8;i++){
    c = f(a+b);
    a=b;
    b=c;
  }
  cout<<c<<endl;
  return 0;
}