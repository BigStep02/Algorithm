#include <bits/stdc++.h>

using namespace std;

long long gcd(long long a, long long b){
    while(b != 0){
        long long temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

long long lcm(long long a, long long b){
    return a / gcd(a, b) * b;
}

int solution(vector<vector<int>> signals) {
    int answer = 0;
    
    long long totalCycle = signals[0][0] + signals[0][1] + signals[0][2];
    for(int i = 1; i < signals.size(); i++){
        long long nowCycle = signals[i][0] + signals[i][1] + signals[i][2];
        totalCycle = lcm(totalCycle, nowCycle);
    }
    
    for(long long i = 1; i <= totalCycle; i++){
        int cnt = 0;
        for(int j = 0; j < signals.size(); j++){
            int now = signals[j][0] + signals[j][1] + signals[j][2];
            int pos = i % now;
            if(pos >= signals[j][0] and pos < signals[j][0] + signals[j][1]) cnt++;
        }
        if(cnt == signals.size()){
            return i + 1;
        }
    }
    
    return -1;
}