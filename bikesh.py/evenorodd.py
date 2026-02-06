        # even or odd

number = int(input("Enter a number: "))
if(number % 2 == 0):
    print("The number is Even")
else:
    print("The number is Odd")
 
        #   greater number among 3 numbers

number1 = int(input("Enter the first number: "))
number2 = int(input("Enter the second number: "))
number3 = int(input("Enter the third number: "))

if(number1>= number2) and (number1>=number3):
    print("number1 is greater than number2 and number3")

elif(number2>=number1) and (number2>=number3):
    print("number2 is greater than number1 and number3")

else:
    print("number3 is greater than number1 and number2")
  
            # multiple of 7
number = int(input("Enter a number: "))
if(number % 7 == 0):
    print("The number is multiple of 7")
else:
    print("The number is not a multiple of 7")    