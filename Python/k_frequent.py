nums = [1,1,1,2,2,3]
k = 2
t=0


lists = set(nums)
d = {}

for x in lists:
    count = nums.count(x)
    d[x]=count

for key,pair in d.items():
    if pair>1 and t<k:
        print(key)
        t=t+1