// promptNumber.cpp

#include "../../include/cppjs.hpp"

int main()
{
    double price = promptNumber("Enter item price: ");
    double tax = price * 0.08;

    console.log("Total with tax:", toFixed(price + tax, 2));

    pause();
    return 0;
}

// g++ promptNumber.cpp -o our_test.exe

/*
Enter item price: 10
Total with tax: 10.80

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

