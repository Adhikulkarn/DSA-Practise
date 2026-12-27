def brute_force_palindrome(s):
    string = s
    reverse = ""
    i = len(string)-1
    while i>=0:
        reverse+=string[i]
        i-=1
    if reverse == string:
        return True
    else:
        return False

def TwoPointer(s):
    string = s
    i = 0
    j = len(string)-1
    while i < j:
        if string[i]!=string[j]:
            return False
        i+=1
        j-=1
    return True
   

print(brute_force_palindrome('mom'))
print(TwoPointer('niqqa'))