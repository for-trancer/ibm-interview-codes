def isNonTrivialRotation(s1, s2):
    if len(s1) != len(s2):
        return False
    if s1==s2:
        return False
    return s2 in (s1+s1)

isNonTrivialRotation("abcde","deabc")