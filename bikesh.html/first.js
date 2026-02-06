       //VARIABLES IN JAVASCRIPT

// fullName =  "Bikesh YAdav";
// age = 24;
// price = 99.99;
// radius = 10;
// a = null;
// y = undefined;
// isfollow = false;
// console.log(isfollow);
// console.log(fullName);
// console.log(age);
// console.log(price);

// let name = "Bikesh Yadav";
// console.log(name);


        //  DATA TYPES IN JAVASCRIPT

// let age = 24;     
// let price = 99.99;

// let fullName = "Bikesh Yadav";

         // OBJECTS

// const students = {
//     fullName : "Bikesh Yadav",
//     age : 24,
//     cgpa : 7.45,
//     ispass : true,
// } 

// students["age"] = students["age"] + 1;
// console.log(students["age"]);

// students["name"] = "Bikesh Kumar Yadav";
// console.log(students["name"]);

// console.log(students);
// console.log(students.fullName);
// console.log(students.age);
// console.log(students.cgpa);
// console.log(students.ispass);

            // PRCTICE QUESTIONS 1


// const product = {
//     fullName : "Parker Jotter Standard CT Ball Pen (Black)",
//     rating : 4,
//     price : 270,
//     offer : 5,
// };  

// console.log(product);


            //    PRCTICE QUESTIONS 2

// const profile = {
//     fullName : "Bikesh Yadav",
//     post : 195,
//     followers : 569,
//     following : 4,
//     isFollow : true,
//     Entrepreneur : "ApnaCollege, ExMicrosoft, DRDO",
// };  

// console.log(profile);


          // OPERATORS IN JAVASCRIPT

         // Arithmetic Operators

// let a = 10;
// let b = 3;

// console.log("a =", a && "b =", b);
// console.log("a + b =", a + b);
// console.log("a - b =", a - b);
// console.log("a * b =", a * b);
// console.log("a / b =", a / b);
// console.log("a % b =", a % b);
// console.log("a ** b =", a ** b);


        // CONDITIONAL STATEMENTS IN JAVASCRIPT
        
// let a = prompt("Hey whats your age?");
// a = Number.parseInt(a);    //Converting string to integer

// if (a < 0) {
//     console.log("This is invalid age");
// }

        // COLOR CODE PRACTICE
        
     // if STATEMENT

// let mode = "light";
// let color;
 
// if (mode == "dark") {
//         color = "black";
// }

// if(mode == "light") {
//         color = "white";
// }

// console.log(color);

        // if-else STATEMENT

// let mode = "light";
// let color;
 
// if (mode == "dark") {
//         color = "black";
// }else{
//         color = "white";
// }

// console.log(color);

        // if-else if-else STATEMENT

// let mode = "light";
// let color;
 
// if (mode == "dark") {
//         color = "black";
// }else if(mode = "blue"){
//         color = "blue";
// }else if(mode = "pink"){
//         color = "pink";
// }else{
//         color = "white";
// }
// console.log(color);        


      // TERNARY OPERATOR IN JAVASCRIPT

// let mode = "dark";
// let color = mode == "dark" ? "black" : "white";
// console.log(color);

        // SWITCH STATEMENT IN JAVASCRIPT

// let mode = "dark";
// let color;
// switch (mode) {
//     case "dark":
//         color = "black";
//         break;
//         case "light":
//                 color = "white";
//                 break;
//         case "blue":
//                 color = "blue";
//                 break;
//         case "pink":
//                 color = "pink";
//                 break;
//         default:
//                 color = "white";
//                 break;
// }
// console.log(color);


        // PRACTICE QUESTIONS 3

// let num = prompt("Enter a number: ");  

// if (num % 5 == 0) {
//         console.log(num,"Divisible by 5");
// }else{
//         console.log(num,"Not Divisible by 5");
// }
   
        // PRACTICE QUESTIONS 4

// let marks = prompt("Enter your marks: ");

// if(marks < 100 && marks >= 80) {
//         console.log(marks,"A grade");
// }else if(marks < 89 && marks > 70) {
//         console.log(marks,"B grade");
// }else if(marks < 69 && marks > 60) {
//         console.log(marks,"C grade");
// }else if(marks < 59 && marks > 50) {
//         console.log(marks,"D grade");
// }else{
//         console.log(marks,"F grade");
// }

        // LOOPS IN JAVASCRIPT

        // FOR LOOP

// for(let i = 0; i<5; i++) {
//         console.log("Bikesh Yadav");
// }  

// let sum = 0;
// let n = 10;
// for(let i = 0; i<=n; i++) {
//         sum = sum + i;
// }
// console.log("The sum is:", sum);


        // WHILE LOOP

// let i = 1;
// while(i<=5) {
//         console.log("Bikesh Yadav");
//         i++;
// }  


      // DO WHILE LOOP

// let i = 1;      
// do {
//         console.log("Bikesh Yadav");
//         i++;
// } while(i <= 5);


        // FOR OF LOOP

// str = "Bikesh Yadav";

// let size = 0;
// for(let i of str) {
//         console.log(i);
//         size++;
// }        

// console.log("The size of string is:", size);


        // FOR IN LOOP

// let students = {
//         name : "Bikesh Yadav",
//         age : 24,
//         cgpa : 7.45,
//         ispass : true,
// };
//   for(let key in students) {
//         console.log("The", key, "of student is:", students[key]);
//   }    


        // PRACTICE QUESTIONS 5

// let n = 5;
// let factorial = 1;
// for(let i = 1; i<=n; i++) {
//         factorial = factorial * i;
// }
// console.log("The factorial of", n, "is:", factorial);


        // PRACTICE QUESTIONS 6

// let gameNumber = 25;

// let userGuess = prompt("Guess a number: ");
// if(userGuess == gameNumber) {
//         console.log("Your guess is correct!");
// }else if(userGuess < gameNumber) {
//         console.log("Too low! Try again.");
// }else{
//         console.log("Too high! Try again.");
// }



        // STRINGS
        
// let Fullname =  "Bikesh Yadav";

// console.log(Fullname.length);
// console.log(Fullname[0]);
// console.log(Fullname[5]);
// console.log(Fullname[Fullname.length - 1]);


        // Template Literals in JavaScript

// let obj = {
//         item : "Pen",
//         price : 20,
//         quantity : 5,
// };
// let bill = `You have purchased ${obj.quantity} ${obj.item}(s) for a total price of Rs.${obj.price * obj.quantity}.`;
// console.log(bill);

        // METHODS IN JAVASCRIPT STRINGS

// let str = "  bikeshYadav  ";
// console.log(str.length);
// console.log(str.trim());
// console.log(str.toUpperCase());
// console.log(str.toLowerCase());
// console.log(str.slice(0,6));
// console.log(str.replace("bikesh","Bikesh"));      
// console.log(str.replace("Yadav","Kumar Yadav"));
// console.log(str.concat(" is a good boy."));
// console.log(str.charAt(0));
// console.log(str.indexOf("Y"));
// console.log(str.endsWith("dav"));
// console.log(str.includes("kesh"));
// console.log(str.split("a"));
// console.log(str.repeat(3));


        // Reverse a string using loop

// let name = prompt("Enter your name: ");
// let reversedName = "";
// for(let i = name.length - 1; i >= 0; i--) {
//         reversedName += name[i];
// }
// console.log("Reversed name:", reversedName);


        // PRACTICE QUESTIONS 7 Build a username from user input

// let Fullname = prompt("Enter your full name without spaces:"); 
// console.log("Your full name is:", Fullname);
// let userName = ("@" + Fullname + Fullname.length);
// console.log("Your username is:", userName);

        // PRACTICE QUESTIONS 8 Check for spam in a string

// // let message = prompt("Enter a message:");    
// // message = message.toLowerCase();

// // if(message.includes("spam") || message.includes("advertisement")) {
// //         console.log("This message is spam.");
// // }else{
// //         console.log("This message is not spam.");
// }


        // ARRAYS IN JAVASCRIPT

// let marks = [95, 78, 88, 76, 45];   
// console.log(marks);  
// console.log(marks.length);  
// console.log(marks[0]);
// marks[2] = 100;
// console.log(marks);
// console.log(marks[marks.length - 1]);

// let heros = ["Ironman", "Spiderman", "Thor", "Hulk", "Captain America"];
// console.log(heros);
// console.log(heros.length);

// //     FOR LOOP TO PRINT ARRAY ELEMENTS

// for(let i = 0; i<heros.length; i++) {
//         console.log(heros[i]);
// }

//         // FOR OF LOOP TO PRINT ARRAY ELEMENTS

// for(let hero of heros) {
//         console.log(hero.toUpperCase());
// }        


        // PRACTICE QUESTIONS 9 Find the average of numbers in an array

// let marks = [85, 97, 44, 37, 76, 60];
// let sum = 0;
// for(let i = 0; i<marks.length; i++) {
//         sum = sum + marks[i];
// }      
// let average = sum / marks.length;
// console.log("The average is: ",average);


        // PRACTICE QUESTIONS 5 items offer 10% change in price

// let items = [250, 645, 300, 900, 50];     

// for(let i = 0; i<items.length; i++) {
//         let offer = items[i] / 10;
//         let finalprice = items[i] - offer;
//         console.log("The final price after 10% offer on item", i + 1, "is:", finalprice);
// }


       // Array Methods in JavaScript

// let foodItems = ["potato", "apple", "banana", "mango"];    
// console.log(foodItems);

// foodItems.push("grapes");      //adds item at the end
// console.log(foodItems);

// foodItems.pop();
// console.log(foodItems);      //removes item from the end

// let marvelHeroes = ["Ironman", "Spiderman", "Thor"];
// let dcHeroes = ["Batman", "Superman", "Flash"];

// let heroes = marvelHeroes.concat(dcHeroes);   //combines two arrays
// console.log(heroes);
// console.log(marvelHeroes.indexOf("Thor"));   //gives index of item
// console.log(marvelHeroes.includes("Hulk"));   //checks if item is present or not
// console.log(marvelHeroes.reverse());   //reverses the array
// console.log(marvelHeroes.sort());    //sorts the array in alphabetical order
// console.log(marvelHeroes.slice(1,3));   //slices the array from index 1 to 2
// console.log(marvelHeroes.toString());   //converts array to string
// console.log(marvelHeroes.join(" - "));   //joins array elements with specified separator
// marvelHeroes.unshift("Hulk");   //adds item at the beginning
// console.log(marvelHeroes);
// console.log(marvelHeroes.shift());   //removes item from the beginning


// let arr = [1, 2, 3, 4, 5, 6, 7];
// // arr.length = 3;   //sets the length of array to 3
// // console.log(arr);

// arr.splice(2, 2, 101, 102);   //removes 2 items from index 2 and adds 101 and 102
// console.log(arr);

        // PRACTICE QUESTIONS 11 

// let companies = ["Blomberg", "Microsoft", "Google", "IBM", "Nrtflix"];

// // for(let i = 0; i<companies.length; i++) {
// //         console.log("Company:", companies[i]);    // Length of each company
// //         console.log("Length:", companies[i].length);
// // }

// console.log(companies);
// // console.log(companies.shift());   //removes first company
// // console.log(companies);

// // console.log(companies.splice(2, 0, "Ola"));
// // console.log(companies);   //removes 1 companies from index 2 and adds Ola

// console.log(companies.push("Amazon"));
// console.log(companies);   //adds Amazon at the end 


        // FUNCTIONS IN JAVASCRIPT  

// function  myFunction() {
//         console.log("Hello from myFunction!");
// }  

// myFunction();   //function call

// function calculateSum(a, b) {
//         let sum = 0;
//         sum = a + b;
//         console.log("sum is: ", sum);
//         return sum;
// }

// calculateSum(5, 10);   //function call
// calculateSum(20, 30);   //function call
// calculateSum(100, 200);   //function call

        // Arrow Functions in JavaScript

// const sum = (a, b) => {
//         console.log("Sum is:", a + b);
// }        
// sum(10, 20);
// sum(50, 70);

       // PRACTICE QUESTIONS 12

// function countVowels(str){
//         let count = 0;
//         for(let i = 0; i<str.length; i++) {
//                 let char = str[i].toLowerCase();
//                 if(char == 'a' || char == 'e' || char == 'i' || char == 'o' || char == 'u') {
//                         count++;
//                 }
//         }
//         console.log(count);
// }        
// countVowels("Bikesh Yadav");

        // FOR EACH LOOP IN JAVASCRIPT

// let arr = [1, 2, 3, 4, 5];

// arr.forEach(function printVal(val, idx, arr) {  // value at each index
//         // console.log(val);
//         console.log(val.toUpperCase(), idx, arr);
// });

           // PRACTICE QUESTIONS 13

// let numbers = [1, 2, 3, 4, 5];

// let squaredNumbers = [];

// numbers.forEach(function square(val) {
//         squaredNumbers.push(val * val);
// });
// console.log(squaredNumbers);

        // MAP FUNCTION IN JAVASCRIPT

let nums = [1, 3, 5, 7, 9];

nums.map((val) => {
        console.log(val);
})

// console.log(numberSquared);

        // FILTER FUNCTION IN JAVASCRIPT

// let Arr = [10, 25, 30, 45, 60, 75, 80];

// let evenArr = Arr.filter((val) => {
//         return val % 2 == 0;
// });

// console.log(evenArr);

        //REDUCE FUNCTION IN JAVASCRIPT

// let nums = [1, 2, 3, 4, 5];

// let sum = nums.reduce((accumulator, currentVal) => {
//         return accumulator + currentVal;
// }, 0);
// console.log(sum);         