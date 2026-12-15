# cppjs v0.2.0
C++ sure is easier when it looks like JavaScript. Thus, cppjs! We get to write code that looks like JavaScript but it's actually C++!
A single-header C++ library bringing familiar JavaScript syntax (console.log, Math, Date, prompt, toFixed) to native C++ for fast, readable learning.

---

# cppjs

**Write native C++ using clean, familiar JavaScript syntax.**

`cppjs` is a lightweight, single-header C++ library designed to make C++ approachable, readable, and fun from day one. By wrapping standard C++ boilerplate into familiar JavaScript-style functions and objects, such as `console.log()`, `Math.floor()`, `Math.random()`, `Date`, `prompt()`, and `toFixed()` learners can focus on programming logic while compiling full-speed native C++.

---

## Quick Start

1. Download `include/cppjs.hpp` into your project folder.
2. Include it at the top of your `.cpp` file and start writing:

```cpp
#include "include/cppjs.hpp"

int main()
{
    std::string name = prompt("Enter your name: ");
    console.log("Welcome,", name);
    console.log("Today's Date:", getDate());

    double roll = Math.random() * 10.0;
    console.log("Random Roll:", toFixed(roll, 2));
    console.log("Rounded Down:", Math.floor(roll));

    pause();
    return 0;
}
```

---

## Included Functions & Objects (`cppjs.hpp`)

| JavaScript-Style Syntax | Description |
| --- | --- |
| `console.log(a, b, ...)` | Prints any combination of strings and numbers separated by spaces, followed by a newline |
| `Math.floor(x)` | Returns the largest integer less than or equal to `x` |
| `Math.ceil(x)` | Returns the smallest integer greater than or equal to `x` |
| `Math.round(x)` | Returns `x` rounded to the nearest integer |
| `Math.random()` | Returns a pseudo-random `double` in `[0.0, 1.0)` using `std::mt19937` |
| `Date` | Stack-allocated date/time object with `getFullYear()`, `getMonth()`, `getDate()`, `getHours()`, `getMinutes()`, `getSeconds()`, `toLocaleDateString()`, and `toLocaleTimeString()` |
| `getDate()` | Convenience helper returning the current `MM/DD/YYYY` string |
| `toFixed(val, decimals)` | Formats `val` to a `std::string` with `decimals` digits after the decimal point |
| `prompt(message)` | Displays `message` and returns a full line of user input as `std::string` |
| `promptNumber(message)` | Displays `message` and parses user input into a `double` |
| `pause()` | Displays `"Press Enter to Exit"` and waits for a single Enter press |
| `clearInput()` | Flushes leftover newline characters if raw `std::cin >>` was used earlier |

---

## How to Download & Run the Tutorials

1. Click the green **Code** button on this GitHub page and choose **Download ZIP** (or clone with `git clone https://github.com/ChristopherAndrewTopalian/cppjs.git`).
2. Extract the ZIP archive to your computer.
3. Open any `.cpp` file inside the `tutorials/` folder in Visual Studio, VS Code, or any standard C++ compiler (`g++`, `clang++`, MSVC) and run it.

Each tutorial uses a relative include (`#include "../../include/cppjs.hpp"`), so every lesson compiles out of the box with zero extra include-path setup.

---

## Recommended Learning Order

While the `tutorials/` folder is organized alphabetically for easy browsing as the library grows, beginners can follow this step-by-step order:

| Step | Tutorial | Function / Feature | What It Covers |
| --- | --- | --- | --- |
| **1** | `tutorials/console_log` | `console.log(...)` | Print text, numbers, and multiple comma-separated values |
| **2** | `tutorials/pause` | `pause()` | Keep the console window open until Enter is pressed |
| **3** | `tutorials/prompt` | `prompt()` / `promptNumber()` | Read line and numeric input safely from the user |
| **4** | `tutorials/toFixed` | `toFixed(value, decimals)` | Format floating-point numbers to fixed decimal places |
| **5** | `tutorials/getDate` | `getDate()` & `Date` | Retrieve the current date, year, month, day, and time |
| **6** | `tutorials/math_floor` | `Math.floor(x)` | Round numbers down to the nearest integer |
| **7** | `tutorials/math_ceil` | `Math.ceil(x)` | Round numbers up to the nearest integer |
| **8** | `tutorials/math_round` | `Math.round(x)` | Round numbers to the nearest integer |
| **9** | `tutorials/math_random` | `Math.random()` | Generate random floating-point numbers from `0.0` to `1.0` |

---

### How to Download this Repository
1. Click the green Code Button on this github page
2. Choose Download ZIP
3. Save the Zip File
4. Extract All
5. Double click the README.md file to open library in VSCode

---

Happy Scripting :-)

//----//

---

//----//

// Dedicated to God the Father  

// Copyright (c) 2026-present Christopher Andrew Topalian  
   
// Apache License
   Version 2.0, January 2004
   http://www.apache.org/licenses/  

// GitHub: https://github.com/ChristopherAndrewTopalian/cppjs

// https://github.com/ChristopherAndrewTopalian  

// https://github.com/ChristopherTopalian  

// https://sites.google.com/view/CollegeOfScripting

