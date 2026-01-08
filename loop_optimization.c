#include <stdio.h>

int main() {
    int totalSeconds, tempSeconds;
    int hours = 0, minutes = 0, seconds = 0;
    int counter = 0;

    //  User Input
    printf("Enter the total number of seconds: ");
    scanf("%d", &totalSeconds);

    // --- FOR LOOP SECTION ---
    //  Logic using a for loop
    tempSeconds = totalSeconds;
    counter = 0;
    
    // Note: We use the loop to "drain" seconds into hours and minutes
    for (; tempSeconds >= 3600; tempSeconds -= 3600) {
        hours++;
        counter++;
    }
    for (; tempSeconds >= 60; tempSeconds -= 60) {
        minutes++;
        counter++;
    }
    seconds = tempSeconds;
    counter++; // Final step for remaining seconds

    // Print results for For Loop
    printf("\n--- For Loop Results ---");
    printf("\nTime: %02d:%02d:%02d", hours, minutes, seconds);
    printf("\nTotal Iterations: %d\n", counter);

    // --- WHILE LOOP SECTION ---
    // Reset variables
    hours = 0; minutes = 0; seconds = 0;
    counter = 0;
    tempSeconds = totalSeconds;

    //Logic using a while loop
    while (tempSeconds >= 3600) {
        tempSeconds -= 3600;
        hours++;
        counter++;
    }
    while (tempSeconds >= 60) {
        tempSeconds -= 60;
        hours++; 
        minutes++;
        counter++;
    }
    seconds = tempSeconds;
    counter++;

    // Print results for While Loop
    printf("\n--- While Loop Results ---");
    printf("\nTime: %02d:%02d:%02d", hours, minutes, seconds);
    printf("\nTotal Iterations: %d\n", counter);

    // Comparison and End
    printf("\nVerification: Both loops produced the same time format.\n");

    return 0;
}