// clearInput.cpp

#include "../../include/cppjs.hpp"

int main()
{
    int score = 0;
    std::cout << "Enter your score: ";
    std::cin >> score;

    clearInput();

    console.log("Your score is:", score);

    pause();
    return 0;
}

// g++ clearInput.cpp -o our_test.exe

/*
Enter your score: 95
Your score is: 95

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

