// includes.cpp

#include "../../include/cppjs.hpp"

int main()
{
    std::string message = "Welcome to C++ with JavaScript syntax!";

    console.log("Has JavaScript:", includes(message, "JavaScript"));
    console.log("Has Python:    ", includes(message, "Python"));

    pause();
    return 0;
}

// g++ includes.cpp -o our_test.exe

/*
Has JavaScript: true
Has Python:     false

Press Enter to Exit
*/

//----//

// Dedicated to God the Father
// (c) Copyright 2026 Christopher Andrew Topalian
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// College of Scripting Music & Science
//
// GitHub: https://github.com/ChristopherAndrewTopalian
//
// GitHub: https://github.com/ChristopherTopalian
// Google Sites: https://sites.google.com/view/CollegeOfScripting

