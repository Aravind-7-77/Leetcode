for _ in range(int(input())):
    n=int(input())
    a=list(map(int,input().split()))
    mn=min(a)
    t=0
    for i in range(n):
        if a[i]!=mn:
            if 2*mn<a[i]:
                t+=(2*mn)
            else:
                t+=a[i]
        else:
            t+=a[i]
    print(t)

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna