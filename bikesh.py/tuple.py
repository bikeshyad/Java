# -> Tuple is a collection of data items. They store multiple items in a single variable.
#    Tuple items are seperated by commas and enclosed within brackets (). Tuples are 
#    unchangeable meaning we can not alter them after creation.

# -> Tuple is a ordered, immutable

# tup = (1, 5, 6, "green", False)
# print(tup)
# print(type(tup))
# print(len(tup))
 
# if 6 in tup:
#     print("Yes 9 is present in this tuple")
# else:
#     print("Not present in tuple") 

countries = ("spain", "Italy", "india", "England", "Germany")
temp = list(countries)
temp.append("Russia")    #add item
temp.pop(3)              #remove item
temp[2] = "finland"      #change item
countries = tuple(temp)
print(countires)