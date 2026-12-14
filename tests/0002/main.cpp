// main.cpp
#include "../../include/cppjs.hpp"

int main()
{
    std::string name = prompt("Enter your name: ");
    console.log("Welcome,", name, "- Date:", getDate());

    double roll = Math.random() * 10.0;
    console.log("Raw roll:  ", toFixed(roll, 4));
    console.log("Math.floor:", Math.floor(roll));
    console.log("Math.ceil: ", Math.ceil(roll));
    console.log("Math.round:", Math.round(roll));

    pause(); // Works with a single Enter press even after prompt()
    return 0;
}

//----//

// Dedicated to God the Father  
// All Rights Reserved Christopher Andrew Topalian Copyright 2000-2026  
// https://github.com/ChristopherAndrewTopalian  
// https://github.com/ChristopherTopalian  
// https://sites.google.com/view/CollegeOfScripting

