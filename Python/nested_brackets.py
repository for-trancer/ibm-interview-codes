def areBracketsProperlyMatched(code_snippet):
    stack = []
    pairs = "({["
    
    for ch in code_snippet:
        if ch in pairs:
            stack.append(ch)
        elif ch == ')':
            if not stack or stack[-1] != '(':
                return False
            stack.pop()
        elif ch == '}':
            if not stack or stack[-1] != '{':
                return False
            stack.pop()
        elif ch == ']':
            if not stack or stack[-1] != '[':
                return False
            stack.pop()
            
    return True

print(areBracketsProperlyMatched("(){}]()"))