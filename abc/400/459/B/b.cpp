#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  string ans="";
  for(int i=0;i<N;i++){
    string S;
    cin>>S;
    char c=S.at(0);
    if(c=='a' || c=='b' || c=='c') ans+="2";
    if(c=='d' || c=='e' || c=='f') ans+="3";
    if(c=='g' || c=='h' || c=='i') ans+="4";
    if(c=='j' || c=='k' || c=='l') ans+="5";
    if(c=='m' || c=='n' || c=='o') ans+="6";
    if(c=='p' || c=='q' || c=='r' || c=='s') ans+="7";
    if(c=='t' || c=='u' || c=='v') ans+="8";
    if(c=='w' || c=='x' || c=='y' || c=='z') ans+="9";
  }
  cout<<ans<<endl;
  return 0;
}