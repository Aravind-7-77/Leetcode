class Solution:
    def smallestRepunitDivByK(self, k: int) -> int:
        if k%2==0:  return -1
        t=1%k
        for i in range(1,k+1):
            if t==0: return i
            t=((t*10)+1)%k
        return -1


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna