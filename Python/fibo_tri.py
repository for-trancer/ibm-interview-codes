def fibonacci(n):
    if n==0:
        return 0
    if n==1:
        return 1
    else:
        return fibonacci(n-1)+fibonacci(n-2)


n=8
x=1
for i in range(n):
    for j in range(i+1):
        print(fibonacci(x),end=" ")
        x+=1
    print()