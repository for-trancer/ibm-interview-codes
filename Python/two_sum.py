nums = [2,7,11,15]
target = 9
n = 4
numList = []
for i in range(n):
    for j in range(i+1,n):
        if nums[i]+nums[j]==target:
            numList.append(nums[i])
            numList.append(nums[j])

print(numList)