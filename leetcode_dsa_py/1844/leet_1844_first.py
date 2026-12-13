class Solution(object):
    def replaceDigits(self, s):
        """
        :type s: str
        :rtype: str
        """
        s = list(s)
        for i in range(len(s)):
            if s[i].isdigit():
                s[i] = chr(ord(seen) + int(s[i]))
            seen = s[i]
        
        return "".join(s)
        
