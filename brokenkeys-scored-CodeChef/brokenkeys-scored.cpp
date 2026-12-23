for _ in range(int(input())):
    n=int(input())
    s=input()
    bad=[0]*26
    i=0
    while i<n:
        j=i 
        while j<n and s[j]==s[i]:
            j+=1
        length=j-i
        idx=ord(s[i])-97
        if length%2==1:
            bad[idx]=1
        i=j
    ans=""
    for k in range(26):
        if bad[k]==0:
            ans+=chr(97+k)
    print(ans)

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna