#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int n, k;
    cin>>n>>k;
    vector<int> v(n+1);
    for(int i=1; i<=n; i++){
        cin>>v[i];
    }

    int mx = 0,cur=0;
    for(int i=1;i<=k;i++){
        cur += v[i];
 
        mx = cur;
    }     
    for(int i = k+1;i<=n;i++){
        cur += v[i]-v[i-k];
        mx = max(mx,cur);
    }
cout<<mx<<endl;
    
    return 0;
}

// 9 4
// 1 4 2 10 23 3 1 0 20
