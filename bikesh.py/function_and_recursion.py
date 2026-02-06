# def Calcsum(a, b):
#     sum = a + b
#     print(sum)
#     return sum

# Calcsum(5, 10)

# Calcsum(10, 15)

# Calcsum(15, 20)

  # function declaration
# def calc_sum(a, b):  # parameters
#     return a + b

# sum = calc_sum(1, 2)  # function call; arguments
# print(sum)


# def avg_number(a, b, c):
#     sum = a + b + c
#     average = sum / 3
#     print(average)
#     return average

# avg_number(4, 5, 6)
# avg_number(1, 2, 3)
# avg_number(10, 20, 20)

# cities = ["delhi", "gurgaon", "noida", "pune", "mumbai"]

# def print_len(list):
#     print(len(list))

# print_len(cities)




                # recursion


  # recursive funcdtion

# def show(n):
#     if(n == 0):
#        return
#     print(n)
#     show(n-1)

# show(5)   


def calc_sum(n):
    if(n == 0):
        return 0
    return calc_sum(n-1) + n

sum = calc_sum(5)
print(sum)





