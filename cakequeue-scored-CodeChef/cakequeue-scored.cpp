from collections import defaultdict
for _ in range(int(input())):
    n=int(input())
    a=list(map(int,input().split()))
    d=defaultdict(list)
    for i in range(n):
        d[a[i]].append(i+1)
    d=dict(sorted(d.items()))
    for i in d.values():
        print(*i,end=" ")
    print()

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna