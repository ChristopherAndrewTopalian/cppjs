// cppjs.hpp

#pragma once
#include <iostream>
#include <string>
#include <ctime>
#include <cstdio>
#include <cmath>
#include <random>
#include <limits>
#include <algorithm>
#include <cctype>

// --- console.log(...) ---
struct Console
{
    void log()
    {
        std::cout << "\n";
    }

    void log(bool value)
    {
        std::cout << (value ? "true" : "false") << "\n";
    }

    template <typename T>
    void log(const T& value)
    {
        std::cout << value << "\n";
    }

    template <typename... Args>
    void log(bool first, const Args&... rest)
    {
        std::cout << (first ? "true" : "false") << " ";
        log(rest...);
    }

    template <typename T, typename... Args>
    void log(const T& first, const Args&... rest)
    {
        std::cout << first << " ";
        log(rest...);
    }
};

static Console console;

// --- Math ---
struct JSMath
{
    static constexpr double PI = 3.14159265358979323846;

    double abs(double x)   { return std::abs(x); }
    double floor(double x) { return std::floor(x); }
    double ceil(double x)  { return std::ceil(x); }
    double round(double x) { return std::round(x); }
    double trunc(double x) { return std::trunc(x); }
    double sqrt(double x)  { return std::sqrt(x); }
    double pow(double base, double exponent) { return std::pow(base, exponent); }

    double min(double a, double b) { return (a < b) ? a : b; }

    template <typename... Args>
    double min(double first, double second, Args... rest)
    {
        return min(min(first, second), rest...);
    }

    double max(double a, double b) { return (a > b) ? a : b; }

    template <typename... Args>
    double max(double first, double second, Args... rest)
    {
        return max(max(first, second), rest...);
    }

    // Returns a random decimal between 0.0 (inclusive) and 1.0 (exclusive), just like JS
    double random()
    {
        static std::mt19937 gen(std::random_device{}());
        static std::uniform_real_distribution<double> dist(0.0, 1.0);
        return dist(gen);
    }
};

static JSMath Math;

// --- Date ---
struct Date
{
    std::tm t{};

    Date()
    {
        std::time_t now = std::time(nullptr);
        #ifdef _WIN32
            localtime_s(&t, &now);
        #else
            localtime_r(&now, &t);
        #endif
    }

    int getFullYear() { return t.tm_year + 1900; }
    int getMonth()    { return t.tm_mon + 1; }     // 1-12
    int getDate()     { return t.tm_mday; }        // 1-31
    int getHours()    { return t.tm_hour; }
    int getMinutes()  { return t.tm_min; }
    int getSeconds()  { return t.tm_sec; }

    std::string toLocaleDateString()
    {
        char buf[32];
        std::snprintf(buf, sizeof(buf), "%02d/%02d/%04d", getMonth(), getDate(), getFullYear());
        return std::string(buf);
    }

    std::string toLocaleTimeString()
    {
        char buf[32];
        std::snprintf(buf, sizeof(buf), "%02d:%02d:%02d", getHours(), getMinutes(), getSeconds());
        return std::string(buf);
    }
};

inline std::string getDate()
{
    Date now;
    return now.toLocaleDateString();
}

// --- Number Formatting ---
inline std::string toFixed(double value, int decimals = 2)
{
    if (decimals < 0) decimals = 0;
    if (decimals > 20) decimals = 20;
    char buf[64];
    std::snprintf(buf, sizeof(buf), "%.*f", decimals, value);
    return std::string(buf);
}

// --- Input Helpers ---
inline std::string prompt(std::string message = "")
{
    if (!message.empty())
    {
        std::cout << message;
    }
    std::string input;
    std::getline(std::cin, input);
    return input;
}

inline double promptNumber(std::string message = "")
{
    std::string text = prompt(message);
    try
    {
        return std::stod(text);
    }
    catch (...)
    {
        return 0.0;
    }
}

// Only needed if a script uses raw `std::cin >>` before pause()
inline void clearInput()
{
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

// --- Clean Console Pause ---
inline void pause()
{
    std::cout << "\nPress Enter to Exit";
    std::cin.get();
}

// --- String Helpers ---
inline std::string toUpperCase(const std::string& str)
{
    std::string result = str;
    std::transform(result.begin(), result.end(), result.begin(),
        [](unsigned char c) { return static_cast<char>(std::toupper(c)); });
    return result;
}

inline std::string toLowerCase(const std::string& str)
{
    std::string result = str;
    std::transform(result.begin(), result.end(), result.begin(),
        [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return result;
}

inline std::string trim(const std::string& str)
{
    std::size_t start = 0;
    while (start < str.size() && std::isspace(static_cast<unsigned char>(str[start])))
    {
        ++start;
    }

    if (start == str.size())
    {
        return "";
    }

    std::size_t end = str.size() - 1;
    while (end > start && std::isspace(static_cast<unsigned char>(str[end])))
    {
        --end;
    }

    return str.substr(start, end - start + 1);
}

inline bool includes(const std::string& str, const std::string& search)
{
    return str.find(search) != std::string::npos;
}

inline std::string replace(const std::string& str, const std::string& oldText, const std::string& newText)
{
    if (oldText.empty())
    {
        return str;
    }

    std::string result = str;
    std::size_t pos = result.find(oldText);
    if (pos != std::string::npos)
    {
        result.replace(pos, oldText.length(), newText);
    }
    return result;
}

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

