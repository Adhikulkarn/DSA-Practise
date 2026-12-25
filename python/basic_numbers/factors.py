def brute_force(n):
    num =n
    factor = []
    for i in range(1,n+1):
        if n%i == 0:
            factor.append(i)
    return factor

def optimal(n):
    num = n
    factor=[]
    for i in range(1,(n//2)+1):
        if n%i==0:
            factor.append(i)
    factor.append(n)
    return factor

res_brute=brute_force(10)
res_opt=optimal(10)

for i in res_brute:
    print(i)

for i in res_opt:
    print(i)