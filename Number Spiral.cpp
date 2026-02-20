#include <bits/stdc++.h>
using namespace std;
 
long long max(long long a, long long b){
    if(a>b){
        return a;
    }
    return b;
}
 
int main() {
	long long t;
	cin>>t;
	
	while(t--){
	    long long x,y;
	    cin>>x>>y;
	    bool isRowMax = x>y;
	    long long big = max(x,y);
	    if(big == 1){
	        cout <<1<<endl;
	        continue;
	    }
	    bool iseven = big%2 == 0;
	    
	    long long start,end;
	    if ( iseven ){ 
	        start = big*big+1;
	        end = (big-1)*(big-1);
	    }
	    else{
	        start = (big-1)*(big-1);
	        end = start + 2*big;
	    }
	    
	    long long ans = 0;
	   
	   if (isRowMax){
	       if(iseven){
	           ans = start - y;
	       }
	       else{
	           ans = start + y;
	       }
	   }
	   else{
	        if(iseven){
	           ans = end + x;
	       }
	       else{
	           ans = end - x;
	       }
	       
	   }
	   cout<<ans<<endl;
	   
	   
	    
	}
 
}