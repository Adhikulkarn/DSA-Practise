def FirstNonRepeatingCharecter(s):
    string = s
    char_count = {}
    for i in string:
        if i in char_count:
            char_count[i]+=1
        else:
            char_count[i]=1

    for i in range(len(string)):
        if char_count[string[i]]==1:
            return i


print(FirstNonRepeatingCharecter('aaaa'))