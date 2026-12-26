// Copyright (c) 2026 Kamche All rights reserved.
// .
// Created by: Your Kamche
// Date: Dec 25, 2026
// This program asks the user
// for the base and height to
// calculate surface area using functions
// and an array
#include <iostream>
#include<cmath>
#include <string>

// Function to calculate the height
float CalculateHeight(float base_length, float height) {
    // Calculate the height using pythagorean theorem
    height = sqrt(pow(base_length / 2, 2)
                    + pow(height, 2));
    // Return the calculated height
    return height;
}
// Function to calculate the total surface area
float CalculateSurfaceArea(float baseLength, float height) {
    // Call the function to calculate the height
    height = CalculateHeight(baseLength, height);
    // calculate the total surface area of the squared pyramid
    float surfaceArea = pow(baseLength, 2)
                        + (2 * baseLength * height);
    // Return the calculated surface area
    return surfaceArea;
}

int main() {
    // Display welcome message
    std::cout << "Welcome to the Square Pyramid Surface Area Calculator!"
              << std::endl;

    try {
        // Ask to the user how many pyramids they want to calculate
        std::string input;
        std::cout << "How many pyramids would you like to calculate?";
        std::cin >> input;
        int numOfPyramids = stoi(input);

        // Check the maximum array size
        if (numOfPyramids < 1 || numOfPyramids > 100) {
            std::cout << "Please enter a number between 1 and 100"
                      << std::endl;
            return 0;
        }
        // Create an array to store surface areas
        float surfaceAreas[100];
        // Initialize the loop counter
        int i = 0;
        // Repeat the calculation for each pyramid
        while (i < numOfPyramids) {
            // Display the current pyramid number
            std::cout << "\nPyramid " << i + 1 << std::endl;

            // Get the user base length and height
            std::string base;
            std::string heightInput;
            std::cout << "Enter the base length: ";
            std::cin >> base;
            std::cout << "Enter the height: ";
            std::cin >> heightInput;

            float baseLength = stof(base);
            float height = stof(heightInput);

            // Call the function
            float surfaceArea = CalculateSurfaceArea(baseLength, height);
            // Add the calculated surface area to the array
            surfaceAreas[i] = surfaceArea;
            // Increase counter
            i = i + 1;
        }
        // display each surface area stored in the array
        for (int i = 0; i < numOfPyramids; i++) {
            std::cout << "Surface Area: "
                      << round(surfaceAreas[i] * 100) / 100
                      << "square units" << std::endl; }
        // Display closing message
        std::cout << "\nThank you for using the program!" << std::endl;
    } catch (std::invalid_argument) {
        std::cout << "This is an invalid input."
                     "Please enter a valid input"
                  << std::endl;
    }
