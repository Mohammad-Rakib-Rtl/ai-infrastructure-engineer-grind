'''

Write a function find_sum(nums) that uses a for loop to 
add up all the numbers in a list and return the total (skip Python's
 built-in sum() for now so you practice the loop). 
Test it with [2, 4, 6, 8] and print the answer (20).


'''

def find_sum(nums):
    total = 0
    for i in nums:
        total += i
    return total


nums = [2, 4, 6, 80]
result = find_sum(nums)

print(f"Total nums is: {result}")