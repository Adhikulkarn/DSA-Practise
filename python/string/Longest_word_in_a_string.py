def LongestRepeatingWord(s):
    string =s
    split = string.split()
    longest = ""
    for i in split:
        if len(i)>len(longest):
            longest=i
    return longest

print(LongestRepeatingWord('I Love python progrfamming'))