class Solution(object):
    def isPrefixString(self, s, words):
        """
        :type s: str
        :type words: List[str]
        :rtype: bool
        """
        temp =""
        for i in range(len(words)):
            temp+=words[i]
            if temp == s:
                return True
        return False

