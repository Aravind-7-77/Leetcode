for _ in range(int(input())):
    n=int(input())
    a=list(map(int,input().split()))
    d={}
    for ele in a:
        if ele not in d:
            d[ele]=1
        else:
            d[ele]+=1
    c=0
    s=0
    for ele in d:
        if d[ele]>1:
           c+=d[ele]
        else:
           s+=1
    if n==1: print(0)
    elif s==0: print(c)
    elif s==1: print(s+c)
    else: print(c+2)

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna