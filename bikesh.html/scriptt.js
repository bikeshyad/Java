// console.log("Hello!");
// alert("Welcome to Apna College");

// console.dir(document.head);

// let heading = document.getElementById("heading"); //
// console.dir(heading);


// let headings = document.getElementsByClassName("heading");
// console.dir(headings);
// console.log(headings);


// let firstelements = document.querySelector("p"); //1st elements
// console.dir(firstelements);

// let allelements = document.querySelectorAll("p"); //1st elements
// console.dir(allelements);

// console.dir(document.body.firstChild);
  

    // Practice set 1

// let h2 = document.querySelector("h2"); 
// console.dir(h2.innerText);  
// h2.innerText = h2.innerText + " frrom Apna College students";

    // practice set 2

// let divs = document.querySelectorAll(".box");
// // console.log(divs[0]);
// // console.log(divs[1]);
// // console.log(divs[2]);
// divs[0].innerText = "new  unique value 1";
// divs[1].innerText = "new  unique value 2";
// divs[2].innerText = "new  unique value 3";

   //Another method

// let idx = 1;
// for(div of divs){
//     div.innerText = `new unique value ${idx}`;
//     idx++;
// }   

// let div = document.querySelector("div");
// console.log(div);

// let id = div.getAttribute("id");
// console.log(id);

// let para = document.querySelector("p");
// console.log(para.setAttribute("class","new-class"));

// let newBtn = document.createElement("button");
// newBtn.innerText = "click me!";
// console.log(newBtn);

// let div = document.querySelector("div");
// div.append(newBtn);
// // console.log(div);

    //practice set 3

// let newBtn = document.createElement("button");
// newBtn.innerText = "click me!";

// newBtn.style.color = "white";
// newBtn.style.backgroundColor = "red";

// document.querySelector("body").prepend(newBtn);

    //EVENTS IN JS

// let btn1 = document.querySelector("#btn1");

// btn1.onclick = () => {
//     console.log("btn1 was clicked");
//     let a = 25;
//     a++;
//     console.log(a);
// }

// let div = document.querySelector("div");

// div.onmouseover = () => {
//     console.log("you are inside div");
// }

// let btn1 = document.querySelector("#btn1");

// btn1.onclick = (evt) => {
//     console.log(evt);
//     console.log(evt.type);
//     console.log(evt.target);
//     console.log(evt.clientX, evt.clientY);
// }

// let btn1 = document.querySelector("#btn1");

// btn1.addEventListener("click", (evt) => {
//     console.log("button1 was clicked - handler1");
// });

// btn1.addEventListener("click", () => {
//     console.log("button1 was clicked - handler2");
// });

// btn1.addEventListener("click", () => {
//     console.log("button1 was clicked - handler3");
// });

// btn1.addEventListener("click", () => {
//     console.log("button1 was clicked - handler4");
// });

// let modeBtn = document.querySelector("#mode");
// let currMode = "light";

// modeBtn.addEventListener("click", () => {
//     if(currMode == "light") {
//         currMode = "dark";
//         document.querySelector("body").style.backgroundColor = "black";
//     }else{
//         currMode = "light";
//         document.querySelector("body").style.backgroundColor = "white";
//     }
//     console.log(currMode);
// });

       // FUNCTIONS

// function sum(a, b) {
//     console.log(a + b);
// }   

// sum(2, 3);

// const arrowSum = (a, b) => {
//     console.log(a + b);
// };
// arrowSum(5, 5);

// const arrowMul = (a, b) => {
//     console.log(a * b);
// };
// arrowMul(4, 3);

    // MAP FUNCTIONS

let nums = [1,3, 5, 7, 9];

let arrMap = nums.map((val) => {
    console.log(val)
});

    //FILTER FUNCTION

// let nums = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10];

// let evenArray = nums.filter((num) => {
//     return num % 2 == 0;
// });

// console.log(evenArray);


    //REDUCE FUNCTION

     


