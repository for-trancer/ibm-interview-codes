example = "helloworldmynameis"
substring = ""

subLen = 0
startIdx=0
maxIdx = 0
maxLen = 0

for i,ch in enumerate(example):
    if ch not in substring:
        substring+=ch
        subLen +=1
    else:
        if subLen>maxLen:
            maxLen=subLen
            maxIdx=startIdx
        
        dup_pos = substring.index(ch)
        substring = substring[dup_pos+1:]+ch
        startIdx += dup_pos+1
        subLen = len(substring)

if(subLen>maxLen):
    maxLen=subLen
    maxIdx=startIdx

print(example[maxIdx:(maxIdx+maxLen)])


        

