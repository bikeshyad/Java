      # Exercise 2

# import time
# t = time.strftime('%H:%M:%S')
# hour = int(time.strftime('%H'))
# hour = int(input("enter hour: "))
# print(hour)

# if(hour>=0 and hour<12):
#     print("Good Morning Sir!")
# elif(hour>=12 and hour<17):
#     print("Good Afternoon Sir!")
# elif(hour>=17 and hour<0):
#     print("Good Night Sir!") 
# 
        

        # Exercise 3   KBC

questions = [
    [
        "Which language was used to create fb","python", "french", "Javascript", "None", 4
        ],
    [
        "Which language was used to create fb","python", "french", "Javascript", "None", 4
        ],
    [
        "Which language was used to create fb","python", "french", "Javascript", "None", 4
        ],        
        ]

levels = [1000, 2000, 3000, 5000, 10000, 20000, 40000, 80000, 160000, 320000]
money = 0
for i in range(0, len(questions)):
    question = questions[i]
    print(f"Question for Rs. {levels[i]}")
    print(f"a. {question[1]}          b. {question[2]}")
    print(f"c. {question[3]}          d. {question[4]}")
    reply = int(input("Enter Your answer(1-4) or to quit"))
    if(reply == 0):
        money = levels[i-1]
        break
    if(reply == question[-1]):
        print(f"correct answer, you have won Rs. {levels[i]}")
        if(i == 4):
            money = 10000
        elif(i == 9): 
            money =  320000
        elif(i == 9): 
            money =  10000000      
    else:
        print("Wrong answer")    
        break

    print(f"Your take home money is {money}")



