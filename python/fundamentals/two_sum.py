def two_sum(nums, target):
    seen = {}

    for i in range(len(nums)):
        need = target - nums[i]

        if need in seen:
            return [seen[need], i]
        seen[nums[i]] = i

    return []  # Return an empty list if no pair is found


nums = [2, 4, 7, 4, 11, 15]
ans = two_sum(nums, 9)

for index in ans:
    print(index, end=" ")  # Prints: 0 2
