#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int H,W; cin>>H>>W;
  for(int i=0;i<H;i++){
    for(int j=0;j<W;j++){
      int count=0;
      if(0<=i-1 && i-1<=H-1) count++;
      if(0<=j-1 && j-1<=W-1) count++;
      if(0<=i+1 && i+1<=H-1) count++;
      if(0<=j+1 && j+1<=W-1) count++;
      cout<<count<<" ";
    }
    cout<<endl;
  }
  return 0;
}