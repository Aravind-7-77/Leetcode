class Solution:
    def smallestRepunitDivByK(self, k: int) -> int:
        if k%2==0:  return -1
        c=1
        t=1%k
        s=set()
        for i in range(k):
            # if t in s: break
            # s.add(t)
            if t==0: return c
            t=((t*10)+1)%k
            c+=1
        return -1

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna