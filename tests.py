import unittest
import subprocess
import os

class TestDay6C(unittest.TestCase):

    def run_c_executable(self, executable_name, inputs, expected_substring):
        """Runs a C executable, provides input, and checks output."""
        self.assertTrue(os.path.exists(executable_name), f"Executable '{executable_name}' not found. Did it compile?")
        
        process = subprocess.run(
            [f'./{executable_name}'],
            input='\n'.join(map(str, inputs)),
            capture_output=True,
            text=True,
            timeout=5
        )
        
        self.assertEqual(process.stderr, "", f"Runtime error: {process.stderr}")
        
        output = process.stdout
        self.assertIn(expected_substring, output, f"Expected '{expected_substring}', got '{output}'")

    # In-Class: RPS Game Tests (relies on TESTING flag)
    def test_rps_player_win(self):
        # Computer is forced to choose ROCK (0)
        self.run_c_executable("rps_game", ["paper"], "You win!")

    def test_rps_computer_win(self):
        # Computer is forced to choose ROCK (0)
        self.run_c_executable("rps_game", ["scissors"], "You lose!")

    def test_rps_tie(self):
        # Computer is forced to choose ROCK (0)
        self.run_c_executable("rps_game", ["rock"], "It's a tie!")

    # Homework: Todo List Tests
    def test_todo_add_and_view(self):
        inputs = ["1", "Learn C structs", "2", "4"]
        self.run_c_executable("todo_list", inputs, "1. [ ] Learn C structs")

    def test_todo_view_empty(self):
        inputs = ["2", "4"]
        self.run_c_executable("todo_list", inputs, "No tasks to show.")
        
    def test_todo_mark_complete(self):
        inputs = ["1", "Finish homework", "3", "1", "2", "4"]
        self.run_c_executable("todo_list", inputs, "1. [X] Finish homework")
    
    def test_todo_list_full(self):
        # Assumes MAX_TASKS=10. Adds 11 tasks.
        inputs = [
            "1", "Task 1", "1", "Task 2", "1", "Task 3", "1", "Task 4", "1", "Task 5",
            "1", "Task 6", "1", "Task 7", "1", "Task 8", "1", "Task 9", "1", "Task 10",
            "1", "Task 11", # This one should fail
            "4"
        ]
        self.run_c_executable("todo_list", inputs, "Task list is full!")

if __name__ == '__main__':
    executables_exist = os.path.exists('rps_game') and os.path.exists('todo_list')
    if executables_exist:
        unittest.main(exit=False)
    else:
        print("Executables not found. Please compile with the TESTING flag first.")

