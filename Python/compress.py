text = "a3b5c2a2"

stack = []

for x in text:
    if not x.isdigit():
        if x not in stack:
            stack.append(x)

print(str(stack))

