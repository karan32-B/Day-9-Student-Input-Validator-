Student Input Validator (C++ Project)📌

Project Overview

The Student Input Validator is a C++ application designed to demonstrate robust data validation and error handling.
It ensures that student information (Name, Age, and Marks) meets specific criteria before being accepted into the system.

🛠 Concepts Tested

Custom Exception Classes: Using classes to represent specific error types.

Data Validation: Checking for correct data types and value ranges.

Loop Control: Allowing users to re-try input without restarting the program.

Vector Handling: Collecting and displaying multiple errors at once.

📏 Validation RulesInput FieldValidation CriteriaException TriggeredNameMust contain ONLY alphabets and spacesInvalidNameExceptionAgeMust be between 5 and 100InvalidAgeExceptionMarksMust be between 0 and 100InvalidMarksException✨

FeaturesCustom Errors: Each invalid case triggers a specific custom class message.

Bonus - Batch Errors: If a user enters multiple wrong values, the system displays all errors simultaneously.

Bonus - Infinite Re-entry: The program uses a while loop to ensure the user stays in the input phase until the data is 100% valid.


🚀 How to Run

Ensure you have a C++ compiler installed (like GCC/G++).
Save the code as student_data.cpp.
Open your terminal and run:Bashg++ main.cpp -o validator
./validator
Follow the prompts to enter student details.
