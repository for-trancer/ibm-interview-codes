def isAlphabeticPalindrome(code):
    code.lower()
    data = ""
    for ch in code:
        if ch.isalpha():
            data+=ch
    if data == data[::-1]:
        return 1
    else:
        return 0
    
isAlphabeticPalindrome("abc123cba")