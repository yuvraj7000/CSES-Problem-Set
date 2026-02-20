#include <bits/stdc++.h>
using namespace std;
 
int main() {
  string s;
  cin>>s;
  int longest_seq = 1;
  int current_seq = 1;
  for(int i=0; i<s.length()-1; i++){
      if(s[i]==s[i+1]){
          current_seq++;
      }else if(current_seq > longest_seq){
          longest_seq = current_seq;
          current_seq = 1;
      }
      else{
          current_seq = 1;
      }
  }
  if(current_seq > longest_seq){
      longest_seq = current_seq;
  }
  cout<<longest_seq;
 
}