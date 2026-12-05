class Solution:
    def resultingString(self, s: str) -> str:
        a=""
        a+=s[0]
        if(len(s)==1): return a
        s = s[1:]
        for ch in s:
            if len(a)!=0:
                if abs(ord(ch)-ord(a[-1]))==1 or (a[-1]=='z' and ch=='a') or (a[-1]=='a' and ch=='z'):
                    a=a[:-1]
                else:
                    a+=ch
            else:
                a+=ch
        return a

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna