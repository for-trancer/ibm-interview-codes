text = "a3b5c2a2"
temp = ""
for x,ch in enumerate(text):
    if ch.isdigit():
        temp+=text[x-1]*(int(ch)-1)
    else:
        temp+=ch
print(temp)