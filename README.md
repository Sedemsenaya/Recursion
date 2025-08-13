Project 2 -- Recursive lists
Due Sep 18, 2023 by 11pm Points 100 Submitting a file upload File Types zip Available until Sep 18, 2023 at 11pm
This assignment was locked Sep 18, 2023 at 11pm.
For this project, your task is to write solutions to a number of recursive functions in a protected and simple environment. Here is the statement of the problem Download statement of the problemand here is a CLion project Download CLion projectto get started. The files in this Clion project are self sufficient and the main function includes a simple function for testing. You should be able to run it in Clion or any other system, including blue.cs. You already should know how to run projects in Clion.

To run it on blue.cs or any system that provides a command-line interface, you should be able to do the following.

% make
% ./reclists.x
The "% " is the command-line prompt. The command make compiles the project into an executable named reclists.x.

Here is a file Download Here is a file that contains sample input for the functions that you have been asked to implement.

What to turn in

Before you turn in your solution, you should carefully read the Collaboration Policy and the Academic Integrity sections of the course syllabus. In addition, as noted in the course syllabus, you should include a README file in the directory that contains your solution.

In addition, you should test your solution on blue.cs before turning it in. See the Project 1 FAQ for more information.

To turn in your solution, you should zip the directory (folder) that contains all your files and upload it via Canvas. The solution that you submit should be complete and should include all supporting files, including solutions.hpp, solutions.cpp, main.cpp, and your README.

How we test your submission
Even though we expect you to turn in a complete solution including main.cpp, we will test your submission by extracting the two files, solutions.hpp and solutions.cpp (please pay attention to the case of the letters in the names of the file and the extension of the header file) and placing them in a directory that contains all the supporting files, including a large number of main.cpp files, one for each function that you have been asked to write. We then test your functions, one at a time, using a dedicated main.cpp and compare its output with the output that the same main.cpp generates when we run it using our solution to the same function.

In order for your code to work in our test environment, it MUST be structured as follows:

Your solutions.hpp file contains only the prototypes for the functions you have been asked to define. Do not attempt to create a class and make these its member functions, or we will not be able to run our test code! These should be top-level functions, implemented outside of any class. Do not change the parameters or return types of these functions -- our test code expects them to be as specified.
Your solutions.cpp file contains the following:
Full definitions of all the functions you have been asked to define
If you are writing a solution to permute, prototypes and full definitions of any additional helper functions you choose to write. Do not put these prototypes into solutions.hpp -- they should be visible only internally to your solutions.cpp and not to our test functions. Functions other than permute do not need helper functions.
Your other .hpp/.cpp files contain only test infrastructure and do not contain any code that your solutions.cpp implementation relies on.
