# Grade-CheckerGrade Calculator

A simple C++ console program that calculates a student's overall percentage from two exam marks and prints a corresponding letter grade with feedback.

Features


Takes two exam marks as input:

Exam 1: out of 30
Test 2: out of 35



Calculates each exam's percentage and the overall average percentage
Assigns a letter grade (A–F) based on the average, with a short comment for each grade
Validates that input marks fall within the allowed range


How It Works


The user enters a mark for Exam 1 (0–30) and Test 2 (0–35).
calculatepercentage() and calculatepercentage1() convert each mark to a percentage.
The average of the two percentages is calculated.
results() prints the corresponding grade and message based on the average:


Average PercentageGradeMessage85–100AAmazing Work!70–84BKeep Improving, Good Job!50–69CEncouragement to keep improving31–49DWe can do better than this0–30F—


If either mark is outside its valid range (Exam 1: 0–30, Test 2: 0–35), the program prints Invalid instead of a grade.


Building and Running

Compile with any standard C++ compiler, for example:

bashg++ -o grade_calculator main.cpp
./grade_calculator

Example Session

Exam Mark:/30
27
Test 2 Exam Mark:/35
30
Test 1 Percentage:90%
Test 2 Percentage:85.7143%
Overall Percentage:87.8571%
Overall Grade:A
Amazing Work!

Known Issues / Notes


If non-numeric input is entered, std::cin will fail silently and both marks will default to 0, producing a 0% result instead of an error. Consider adding input validation (checking std::cin.fail() and clearing/ignoring bad input) for more robust handling.
Percentage and grade output currently print even when a mark is later found to be invalid, since the range check happens after the percentages are displayed.


Requirements


A C++11 (or later) compatible compiler
Standard library only — no external dependencies
