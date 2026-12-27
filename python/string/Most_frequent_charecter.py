def MostFrequentCharecter(s):
    string = s
    char_count = {}
    for i in string:
        if i in char_count:
            char_count[i]+=1
        else:
            char_count[i]=1
    max_value = ""
    max_count = 0

    for char, count in char_count.items():
        if count>max_count:
            max_count=count
            max_value=char
    return max_value, max_count

print(MostFrequentCharecter('aaaaaaaaaaz'))