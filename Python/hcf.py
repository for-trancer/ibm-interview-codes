nums = [12, 18]

n1 = []
n = len(nums)

nums.sort(reverse=True)
largest = nums[0]

for i in range(2,largest//2):
    if nums[0]%i==0 and nums[1]%i==0:
        n1.append(i)

n1.sort(reverse=True)
print(n1[0])