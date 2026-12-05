//graph traversal
#include<bits/stdc++.h>
using namespace std;

int32_t main()
{
    int n, e;
    cin >> n >> e;

    vector<int> graph[n+1];

    for(int i=1; i<=e; i++){
        int x, y;
        cin >> x >> y;

        graph[x].push_back(y);
        graph[y].push_back(x);
    }

    for(int i=1; i<=n; i++){
        cout << i << " -> ";
        for(auto a : graph[i]){
            cout << a << ' ';
        }
        cout << endl;
    }

    return 0;
}
