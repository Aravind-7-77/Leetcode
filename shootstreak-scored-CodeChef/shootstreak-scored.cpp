for _ in range(int(input())):
    n=int(input())
    a=input()
    s=0 if a[0]=='0' else 1
    for i in range(1,n):
        if a[i]=='1':
            if a[i-1]=='1':
                s+=2
            else:
                s+=1 
    print(s)

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna