'''
217. Contains Duplicate
https://leetcode.com/problems/contains-duplicate/description/
'''

def contains_duplicate(nums):
    seen = set()
    for num in nums:
        if num in seen:
            return True
        seen.add(num)
        

        
    return False
            
    


nums = [2, 2, 3, 4]
result = contains_duplicate(nums)

print(result)            


