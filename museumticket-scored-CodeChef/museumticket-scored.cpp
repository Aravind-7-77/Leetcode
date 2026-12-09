for _ in range(int(input())):
    n=int(input())
    a=list(map(int,input().split()))
    mn=a[0]
    t=0
    for c in a:
        if c<mn:
            mn=c
        t+=mn
    print(t)
    

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna