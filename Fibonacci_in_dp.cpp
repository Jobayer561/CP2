#include<bits/stdc++.h>
using namespace std;
long long dp[1000005];
long long fib(int n){
    if(n==0) return dp[0]=0;
    else if(n==1) return dp[1]=1;
    if(dp[n]!=-1) return dp[n];
    return dp[n] = fib(n-1)+fib(n-2);
}
int main ()
{

    for(int i =0;i<100;i++){
        dp[i] = -1;
    }
    fib(50);
    cout<<dp[50]<<endl;
    return 0;
}