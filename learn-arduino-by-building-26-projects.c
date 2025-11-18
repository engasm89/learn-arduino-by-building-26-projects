/*
 * Course: Learn Arduino By Building 26 Projects
 * Platform: Arduino
 * Author: Ashraf S A AlMadhoun
 * Purpose: Auto-generated metadata block to document the learning goals.
 * Notes: Auto-generated metadata block (2025-11-18)
 */

/*
 * Course: Learn Arduino By Building 26 Projects
 * Platform: Arduino
 * Author: Ashraf S A AlMadhoun
 * Purpose: Auto-generated metadata block to document the learning goals.
 * Notes: Auto-generated metadata block (2025-11-18)
 */

#include <stdio.h> // Include I/O for project status
#include <unistd.h> // Include POSIX sleep for timing

// Simulate a rotation through multiple mini-projects
static int project_index = 0; // Current project index

// Program entry simulating 6 example project states
// Main routine: orchestrates the learn arduino by building 26 projects scenario
int main(void) { // Begin main function
  printf("Learn Arduino by Building 26 Projects! (IoT Projects)\n"); // Header line
  const char *projects[] = {"LED Blink","Button","Buzzer","Servo","Temp","Distance"}; // Example names
  for (int i = 0; i < 12; ++i) { // Loop through multiple cycles
    project_index = i % 6; // Select project by index
    printf("{\"project\":\"%s\",\"ok\":true}\n", projects[project_index]); // Emit current project JSON
    usleep(400000); // Delay 400 ms
  } // End cycle loop
  return 0; // Return success
} // End main

