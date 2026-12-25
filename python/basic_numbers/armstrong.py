import math

def count(n):
    num = n
    count = 0
    while num>0:
        count = count+1
        num=num//10
    return count

def armstrong(n):
    num=n
    power=count(n)
    check=0
    while num>0:
        check=check+pow(num%10, power)
        num=num//10
    if check == n:
        print('Armstrong')
    else:
        print('Not Armstrong')

armstrong(153)