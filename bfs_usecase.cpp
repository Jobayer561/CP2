//single Source Shortest Path
#include<bits/stdc++.h>
using namespace std;
const int N = 100;
int n,e;
vector<int> graph[N];
int vis[N];
int32_t main ()
{
    cin>>n>>e;
    memset(vis, 0, sizeof vis);
    for(int i = 1;i<=e;i++){
        int x, y;
        cin>>x>>y;
        graph[x].push_back(y); 
        graph[y].push_back(x);
    }
    queue<int> q;
    q.push(1);
    vis[1] = 0;
    while(!q.empty()){
        int ff = q.front();
        q.pop();
        for(auto a : graph[ff]){
            if(!vis[a]){
                q.push(a);
                vis[a] = vis[ff] + 1;
            }
        }
    }
    vis[1] = 0;
    for(int i = 1;i<=n;i++){
        cout<<"i = "<<i<<" "<<vis[i] <<' '<<endl;
    }
    cout<<endl;
    return 0;
}
//1 2
//1 3
//2 4
//2 5
//2 6
//3 7
//4 8
//6 9
//6 10
