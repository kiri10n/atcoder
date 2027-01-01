#include <bits/stdc++.h>
#include <iomanip>
using namespace std;
using ll = long long;

int main(){
  int X,Y; cin>>X>>Y;
  int complement_n=0;
  for(int i=1;i<=6;i++){
    for(int j=1;j<=6;j++){
      if(i+j<X&&abs(i-j)<Y) complement_n++; 
    }
  }
  cout<<fixed<<setprecision(15)<<(double)(36-complement_n)/36.0<<endl;
  return 0;
}