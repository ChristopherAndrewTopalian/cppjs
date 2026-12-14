// math_random.cpp

#include "../../include/cppjs.hpp"

int main()
{
    // Raw random decimal between 0.0 (inclusive) and 1.0 (exclusive)
    double value = Math.random();
    console.log("Raw random:", value);

    // Classic JS-style dice roll (1 to 6)
    double dice = Math.floor(Math.random() * 6) + 1;
    console.log("Dice roll: ", dice);

    pause();
    return 0;
}

//----//

// Dedicated to God the Father  
// All Rights Reserved Christopher Andrew Topalian Copyright 2000-2026  
// https://github.com/ChristopherAndrewTopalian  
// https://github.com/ChristopherTopalian  
// https://sites.google.com/view/CollegeOfScripting

