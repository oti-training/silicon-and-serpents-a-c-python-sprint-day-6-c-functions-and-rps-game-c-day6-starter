# Day 6 C: Functions & Rock, Paper, Scissors Game

Welcome to the final day of our C bootcamp! Today, we'll learn how to properly structure our programs using functions and how to manage complex data using `structs`. These are essential skills for writing any non-trivial C application.

## New C Concepts

-   **Functions**: We've used `main()`, but now we'll create our own. In C, it's best practice to declare functions before you use them. This is done using a **function prototype**.
    -   **Prototype (Declaration)**: A line at the top of your file that tells the compiler about a function's signature, e.g., `void print_hello();`
    -   **Definition**: The actual code for the function, e.g., `void print_hello() { printf("Hello"); }`
-   **Structs (`struct`)**: A `struct` is a user-defined data type that groups together related variables under a single name. This is perfect for representing real-world objects.
    ```c
    // Defines a new type called 'struct Task'
    struct Task {
        char description[100];
        int is_completed;
    };

    // How to use it:
    struct Task my_first_task;
    strcpy(my_first_task.description, "Learn C");
    my_first_task.is_completed = 1;
    ```

## Sub-Task 1: C Rock, Paper, Scissors Game
-   **File to edit:** `rps_game.c`
-   **Goal:** Refactor the logic of a game into separate, clean functions. Your `main` function will become very simple, only calling other functions to do the work. This demonstrates the power of modular code.
-   **To Compile & Run**:
    1.  `make rps_game`
    2.  `./rps_game`

## Homework: C Todo List with Structs
-   **File to edit:** `todo_list.c`
-   **Goal:** Build a complete To-Do list application. You will use an array of `struct Task` to store your data. This is a challenging but very rewarding assignment that combines everything you've learned: loops, arrays, functions, and structs.
-   **To Compile & Run**:
    1.  `make todo_list`
    2.  `./todo_list`

## Instructions
1.  This is the most challenging day yet. Take your time to understand the examples.
2.  Edit the `.c` files to complete the functions as described in the `// TODO:` comments.
3.  Use `make` to compile and test your code locally.
4.  Push to GitHub to run the final autograding tests. Congratulations on finishing the course!
