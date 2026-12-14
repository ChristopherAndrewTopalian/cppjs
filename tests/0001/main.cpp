// main.cpp
#include "../../include/cppjs.hpp"

int main()
{
    console.log("Hi Everyone");

    // Quick date string
    console.log("Today's Date:", getDate());

    // Or using the Date object, just like JS
    Date now;
    console.log("Year:", now.getFullYear());
    console.log("Time:", now.toLocaleTimeString());

    pause();
    return 0;
}

// g++ main.cpp -o our_test.exe

/*
Hi Everyone
Today's Date: 12/14/2026
Year: 2026
Time: 09:18:50

Press Enter to Exit
*/

//----//

// Dedicated to God the Father  
// All Rights Reserved Christopher Andrew Topalian Copyright 2000-2026  
// https://github.com/ChristopherAndrewTopalian  
// https://github.com/ChristopherTopalian  
// https://sites.google.com/view/CollegeOfScripting

