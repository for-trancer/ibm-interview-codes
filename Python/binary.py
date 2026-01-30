decimal = 124 

newList = []
n=decimal
while(n!=0):
    remainder = n%2
    n=n//2
    newList.append(remainder)

print(newList[::-1])