# movie1 = str(input("Enter your first favorite movie: "))
# movie2 = str(input("Enter your second favorite movie: "))
# movie3 = str(input("Enter your third favorite movie: "))

# list = [movie1, movie2, movie3]
# print(list)

list1 = [1,2,3,2,1] 
list2 = [1,2,3] 

copy_list1 = list1.copy()
copy_list1.reverse()

if(copy_list1 == list1):
    print("palindrome")

else:
    print("not palindrome")    