str = "An anagram is a word or phrase made by rearranging"

words = str.split(" ")
words.reverse()
result=" ".join(words)
print(result)