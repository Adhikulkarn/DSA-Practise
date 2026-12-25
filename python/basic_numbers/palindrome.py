def palindrome(n):
    num = n
    reverse = 0
    while num > 0:
        reverse = (reverse*10)+(num%10)
        num = num//10
    print(reverse)

    if reverse == n:
        print('Palindrom')
    else:
        print('Not a palindrom')

palindrome(1221)