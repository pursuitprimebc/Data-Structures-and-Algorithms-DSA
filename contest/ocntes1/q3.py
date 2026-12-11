t = int(input())
for i in range(t):
    n = int(input())
    permutation =[]
    for i in range(1,n+1):
        permutation += [i,((2*i)+n-1),((2*i)+n)]
    print(*permutation)