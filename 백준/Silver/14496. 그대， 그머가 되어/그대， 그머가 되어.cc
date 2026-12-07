#include <bits/stdc++.h>

using namespace std;

int now, to, N, M;
vector<vector<int>> graph;
vector<int> visited;
queue<int> q;

void BFS(){
    while(!q.empty()){
        int next = q.front();
        q.pop();
        if(next == to){
            cout << visited[next];
            exit(0);
        }
        for(auto toNext : graph[next]){
            if(visited[toNext] != -1) continue;
            visited[toNext] = visited[next] + 1;
            q.push(toNext);
        }
    }
}

int main(){
    cin >> now >> to;
    cin >> N >> M;
    graph.resize(N + 1);
    visited.resize(N + 1, -1);

    for(int i = 0; i <  M; i++){
        int a, b; cin >> a >> b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    q.push(now);
    visited[now] = 0;
    BFS();

    cout << -1;
}