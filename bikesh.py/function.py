#  A function is a block of code that performs a specific task and is used again when needed.


def calculateGmean(a, b):
    mean = (a*b)/(a+b)
    print(mean)

def isGreater(a , b):
 if(a>b):
    print("First number is greater")
 else:
    print("second number is greater") 

def isLesser(a, b):
   pass             

a = 9
b = 8
isGreater(a, b)
# if(a>b):
#     print("First number is greater")
# else:
#     print("second number is greater")    
#gmean1 = (a*b)/(a+b)
#print(gmean1)
calculateGmean(a, b)

c = 8
d = 7
isGreater(c, d)
# if(c>d):
#     print("First number is greater")
# else:
#     print("second number is greater")  

#gmean2 = (c*d)/(c+d)
#print(gmean2)
calculateGmean(c, d)



def average(a, b):
   print("The average is: ", (a+b)/2)

average(4, 6)   