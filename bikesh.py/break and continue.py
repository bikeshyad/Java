# break is a control statement in Python that immediately terminates the loop and transfers control to the statement after the loop.


# for i in range(1, 6):
#     if i == 4:
#         break
#     print(i)


# continue is a control statement in Python that skips the current iteration of the loop and continues with the next iteration.


# for i in range(1, 6):
#     if i == 4:
#         continue
#     print(i)


for i in range(12):
    if( i == 10):
        break
    print("5 x", i, "=", 5 * i)


for i in range(12):
    if(i == 10):
        continue
    print("5 x", i, "=", 5 * i)    


