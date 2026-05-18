def solution(N, K):
    K -= N // 10 #서비스로 받은 음료를 제외 할 수 있음.

    price = 0

    price = (N * 12000) + (K * 2000)
    
    return price