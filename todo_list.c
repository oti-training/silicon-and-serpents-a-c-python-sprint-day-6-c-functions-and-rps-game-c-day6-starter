// Day 6 C HW: Todo List with Structs
#include <stdio.h>
#include <string.h>

#define MAX_TASKS 10
#define MAX_DESC_LEN 100

// TODO: Define a struct named 'Task'.
// It should have two members:
// 1. A character array `description` of size MAX_DESC_LEN.
// 2. An integer `is_completed`.


// --- Global Variables ---
// TODO: Create a global array of your `Task` struct to store the tasks.
// Name it `tasks` and give it a size of MAX_TASKS.

// An integer to keep track of the current number of tasks.
int task_count = 0;


// --- Function Prototypes ---
void add_task();
void view_tasks();
void mark_task_complete();


int main() {
    int choice;
    while (1) {
        printf("\n--- To-Do List ---\n");
        printf("1. Add Task\n");
        printf("2. View Tasks\n");
        printf("3. Mark Task as Complete\n");
        printf("4. Quit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Clear the input buffer
        while (getchar() != '\n');

        switch (choice) {
            case 1: add_task(); break;
            case 2: view_tasks(); break;
            case 3: mark_task_complete(); break;
            case 4: printf("Goodbye!\n"); return 0;
            default: printf("Invalid choice.\n");
        }
    }
    return 0;
}

// --- Function Definitions ---

void add_task() {
    // TODO: Check if task_count is already at MAX_TASKS.
    // If so, print "Task list is full!" and return.

    printf("Enter task description: ");
    // TODO: Read the full line of text into the description of the new task.
    // `fgets` is a good choice here.
    // e.g., fgets(tasks[task_count].description, MAX_DESC_LEN, stdin);

    // TODO: Set the `is_completed` status of the new task to 0 (false).
    
    // TODO: Increment the global `task_count`.
    printf("Task added.\n");
}

void view_tasks() {
    printf("\n--- Your Tasks ---\n");
    // TODO: Check if task_count is 0. If so, print "No tasks to show."
    
    // TODO: Loop from 0 to task_count - 1.
    // Inside the loop, print each task.
    // The format should be: "1. [ ] Task Description" or "1. [X] Task Description"
    // The 'X' should appear if `is_completed` is 1.
}

void mark_task_complete() {
    int task_num;
    view_tasks(); // Show tasks first
    printf("Enter the number of the task to mark as complete: ");
    scanf("%d", &task_num);

    // TODO: Check if the task_num is valid (between 1 and task_count).
    // If not, print an error message.
    
    // TODO: If valid, update the `is_completed` status of the correct task to 1.
    // Remember that users see numbers starting from 1, but array indices start from 0.
    printf("Task marked as complete.\n");
}

