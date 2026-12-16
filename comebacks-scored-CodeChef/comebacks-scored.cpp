for _ in range(int(input())):
    n=int(input())
    a=list(map(int,input().split()))
    s=set()
    s.add(a[0])
    c=0
    for i in range(1,n):
        if a[i] in s and a[i-1]!=a[i]:
            c+=1 
        s.add(a[i])
    print(c)

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna