class Solution(object):
    def groupThePeople(self, g):
        """
        :type groupSizes: List[int]
        :rtype: List[List[int]]
        """
        result = []
        temp = [[] for i in range(len(g)+1)]

        for i,size in enumerate(g):
            temp[size].append(i)
            if len(temp[size]) == size:
                result.append(temp[size])
                temp[size] = []
        
        return result
        


        
