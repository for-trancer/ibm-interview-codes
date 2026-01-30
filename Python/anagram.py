def main():
    str1 = "poset"
    str2 = "stop"
    if len(str1)!=len(str2):
        print("Not Anagram")
        return
    for x in str1:
        if str1.count(x) != str2.count(x):
            print("Not anagram")
            return
    print("Anagram")

main()