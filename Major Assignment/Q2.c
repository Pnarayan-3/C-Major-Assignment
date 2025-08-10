/*
The table below shows the normal boiling points of several substances. Write a program that
prompts the user for the observed boiling point of a substance in °C and identifies the substance
if the observed boiling point is within 5% of the expected boiling point. If the data input is more
than 5% higher or lower than any of the boiling points in the table, the program should output the
message Substance Unknown.
Substance Normal boiling point (°C)
Water 100
Mercury 357
Copper 1187
Silver 2193
Gold 2660
Your program should define and call a function within x percent that takes as parameters a reference
value ref , a data value data , and a percentage value x and returns 1 meaning true if data is
within x % of ref —that is, (ref – x% * ref) ≤ data ≤ (ref + x % * ref) . Otherwise within x percent
would return zero, meaning false. For example, the call within x percent(357, 323, 10) would return
true, since 10% of 357 is 35.7, and 323 falls between 321.3 and 392.7.
*/

#include <stdio.h>

// Function to check if data is within x percent of ref
int within_x_percent(int ref, int data, int x) {
    // Calculate the acceptable range
    double lowbound = ref - (x / 100.0) * ref;
    double upperbound = ref + (x / 100.0) * ref;

    // Check if data is within the acceptable range
    if (data >= lowbound && data <= upperbound) {
        return 1;  // Return true if within range
    }
    return 0;  // Return false if not within range
}

int main() {
    // Boiling points of substances
    int boiling_points[] = {100, 357, 1187, 2193, 2660};
    char *substances[] = {"Water", "Mercury", "Copper", "Silver", "Gold"};
    
    int obs_bp;
    int isknownSubstance = 0;  // Flag to check if the substance is known
    int x = 5;  // Percentage tolerance

    // Prompt the user to enter the observed boiling point
    printf("Enter the observed boiling point in °C: ");
    scanf("%d", &obs_bp);

    // Check the observed boiling point against known substances
    for (int i = 0; i < 5; i++) {
        if (within_x_percent(boiling_points[i], obs_bp, x)) {
            printf("The substance is %s.\n", substances[i]);
            isknownSubstance = 1;
            break;  // If found, no need to check further
        }
    }

    // If no match is found, output Unknown
    if (!isknownSubstance) {
        printf("Substance Unknown.\n");
    }

    return 0;
}
