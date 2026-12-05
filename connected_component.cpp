
#include<bits/stdc++.h>
using namespace std;

const int N = 1005;
int n, e;

vector<int> graph[N];
bool vis[N];

void dfs(int cur)
{
    vis[cur] = true;
    cout << cur << " ";

    for(auto g : graph[cur])
    {
        if(!vis[g])
        {
            dfs(g);
        }
    }
}

int32_t main()
{
    cin >> n >> e;

    for(int i = 1; i <= e; i++)
    {
        int x, y;
        cin >> x >> y;

        graph[x].push_back(y);
        graph[y].push_back(x);
    }

    int cnt = 0;

    for(int i = 1; i <= n; i++)
    {
        if(!vis[i])
        {
            cnt++;
            dfs(i);
            cout << endl;
        }
    }

    cout << "Number of connected components: " << cnt << endl;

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
