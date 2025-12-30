#include <stdio.h>
// NAME-ARYAN PATHAK ERP-10295

int main() {
    int totalSeconds;
    int hours, minutes, seconds;

    // Input total seconds
    printf("Enter total seconds: ");
    scanf("%d", &totalSeconds);

    // Calculate hours
    hours = totalSeconds / 3600;

    // Calculate remaining minutes
    minutes = (totalSeconds % 3600) / 60;

    // Remaining seconds
    seconds = totalSeconds % 60;

    // Output result
    printf("Hours: %d\n", hours);
    printf("Minutes: %d\n", minutes);
    printf("Seconds: %d\n", seconds);

    return 0;
}
// OUTPUT
// Enter total seconds: 5600
// Hours: 1
// Minutes: 33
// Seconds: 20