def processCouponStackOperations(operations):
    result = []
    stack = []
    for data in operations:
        values = data.split(" ")
        if values[0] == "push":
            stack.append(int(values[1]))
        elif values[0] == "pop":
            stack.pop()
        elif values[0] == "top":
            if stack:
                result.append(stack[-1])
        elif values[0] == "getMin":
            if stack:
                result.append(min(stack))
        
    print(result)
    print(stack)
operations = ['push 2', 'push 0', 'push 3', 'push 0', 'getMin', 'pop', 'getMin', 'pop', 'top', 'getMin']
processCouponStackOperations(operations)