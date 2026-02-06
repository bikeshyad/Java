# '''-> Lists are ordered collectin of data items.
# -> They store multiple items in a single variable.
# -> Lista items are seperated by commas and enclosed within square brackets[].
# -> Lists are changable meaning we can alter them after creation.''''''

marks = [3, 5, 6, "Bikesh", True]
# print(marks)
# print(type(marks))
# print(marks[0])
# print(marks[1])
# print(marks[2])
# print(marks[3])
# print(marks[4])

# print(marks[-3]) # Negative indexing
# print(marks[len(marks)-3])
# print(marks[5-3])
# print(marks[2])

# if 5 in marks:
#     print("yes")
# else:
#     print("NO")  


# same thing applies for string as well
# if "ike" in "Bikesh":
#     print("Yes")
# else:
#     print("No")    
       
# print(marks)  
# print(marks[1:-1])
# print(marks[1:4:2])     

# lst = [i*i for i in range(10)]
# print(lst)

# lst = [i*i for i in range(10) if i%2==0]
# print(lst)


         # List Method

l = [11, 45, 60,1, 2, 4, 6, 1, 1]      
print(l)   
# l.append(7)
# l.sort(reverse=True)
# l.reverse()
# print(l.index(1))
# print(l.count(1))
# m = l.copy()
# m[0] = 0
# l.insert(1, 899)
m = [900, 1000, 1100]
l.extend(m)
print(l)


