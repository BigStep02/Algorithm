#include <bits/stdc++.h>

using namespace std;

int N, M, cnt = 0;
vector<string> board;
vector<vector<int>> visited;
int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};

void BFS(queue<pair<int, int>> &q){
    while(!q.empty()){
        auto [x, y] = q.front();
        q.pop();
        for(int next = 0; next < 4; next++){
            int nx = x + dx[next];
            int ny = y + dy[next];
            if(nx < 0 or nx >= N or ny < 0 or ny >= M) continue;
            if(visited[nx][ny] != 0 or board[nx][ny] != '#') continue;
            visited[nx][ny] = 1;
            q.push({nx, ny});
        }
    }
}

int main(){
    cin >> N >> M;
    board.resize(N);
    visited.resize(N, vector<int>(M, 0));

    for(int i = 0; i < N; i++){
        cin >> board[i];
    }

    for(int i = 0; i < N; i++){
        for(int j = 0; j < M; j++){
            if(board[i][j] == '#' and visited[i][j] == 0){
                queue<pair<int, int>> q;
                q.push({i, j});
                visited[i][j] = 1;
                cnt++;
                BFS(q);
            }
        }
    }

    cout << cnt;
}