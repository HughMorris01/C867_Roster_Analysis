🚀 Key Features
Custom Data Parsing: Implemented algorithms to read raw comma-delimited strings (CSV format) and convert them into structured Student objects.

Dynamic Filtering: Capable of printing student details filtered by specific degree programs (Security, Network, Software) using Enum types.

Data Validation: Logic to detect and report invalid email addresses (e.g., checking for missing '@' or '.' characters or containing spaces).

Memory Management: utilized a custom Destructor to manually release dynamically allocated memory for the Roster array, ensuring zero memory leaks upon program termination.

🛠 Tech Stack
Language: C++ 11 (ISO Standard)

IDE: Visual Studio

Core Concepts:
Classes & Objects
Pointers & Arrays
Constructors & Destructors
String Manipulation

🧠 Technical Implementation
Parsing & Object Creation
Challenge: Converting a raw string like "A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY" into a usable object. Solution: I utilized the stringstream library and getline functions to slice the string by commas. These substrings are then cast to their appropriate data types (integers for age/grades, strings for names) and passed to the Student constructor.

Manual Memory Management
Challenge: C++ does not have a garbage collector, meaning dynamic memory must be managed manually to prevent leaks. Solution:

Allocation: The Roster is created as an array of pointers to Student objects (Student* classRosterArray[5]).

Deallocation: The Roster destructor iterates through the array and calls delete on each object index before the program exits, freeing the heap memory.