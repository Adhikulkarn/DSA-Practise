def converter(s):
    string = s
    result =""
    for i in string:
        if 'a'<=i<='z':
            result += chr(ord(i)-32)
        else:
            result+=i
    return result

def cap2small(s):
    string=s
    result=""
    for i in string:
        if 'A' <= i <= 'Z':
            result+=chr(ord(i)+32)
        else:
            result+=i
    return result

def interchange(s):
    string=s
    result=""
    for i in string:
        if 'a'<=i<='z':
            result+=chr(ord(i)-32)
        else:
            result+=chr(ord(i)+32)
    return result

print(converter('niqQa'))
print(cap2small('NIQQA'))
print(interchange('niqQa'))