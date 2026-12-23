for _ in range(int(input())):
    a,b,d=map(int,input().split())
    dist=a-b
    if dist<0:
        dist=-dist
    if d<dist:
        print(0)
    elif d==dist:
        print(dist+1)
    else:
        extra=d-dist
        if extra%2==1:
            print(0)
        else:
            print(2)

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna