'''

Python Refresh — Step 2: Dictionaries (dict) & Sets (set)

These are the two data structures you will use the most in both Python coding and LeetCode.

'''

def count_target(nums, target):

    # count = 0
    freq = {}

    # for k, v in freq(keys, values):
    #     profile[k] = v

    for num in nums:
        freq[num] = freq.get(num, 0) + 1
        
    return freq.get(target, 0)


nums = [1, 2, 2, 3, 1, 2]
target = 1
result = count_target(nums, target)
print(f"Total number of {target} is {result}")

# freq = {}

# freq[1] = freq.get(1, 0) + 1


# nums = [1, 2, 2, 3, 1, 2]

# for num in nums:
#     print(num)