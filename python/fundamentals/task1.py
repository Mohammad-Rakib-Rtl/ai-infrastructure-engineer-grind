'''
Create a list nums = [3, 8, 1, 10, 4, 7]. 
Write a for loop that prints only the even numbers 
(hint: n % 2 == 0).

'''

nums = [3, 8, 1, 10, 4, 7]

for i in nums:
    if i % 2 == 0:
        print(i, end=" ")
