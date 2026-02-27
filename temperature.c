#include <stdio.h>

// Conversion functions
float celsius_to_fahrenheit(float celsius) {
    return (9.0/5.0) * celsius + 32;
}

float fahrenheit_to_celsius(float fahrenheit) {
    return (5.0/9.0) * (fahrenheit - 32);
}

float celsius_to_kelvin(float celsius) {
    return celsius + 273.15;
}

float kelvin_to_celsius(float kelvin) {
    return kelvin - 273.15;
}

// Categorization function
void categorize_temperature(float celsius) {

    if (celsius < 0) {
        printf("Category: Freezing\n");
        printf("Advisory: Wear a heavy coat.\n");
    }
    else if (celsius >= 0 && celsius <= 10) {
        printf("Category: Cold\n");
        printf("Advisory: Wear a jacket.\n");
    }
    else if (celsius > 10 && celsius <= 25) {
        printf("Category: Comfortable\n");
        printf("Advisory: Go play outside.\n");
    }
    else if (celsius > 25 && celsius <= 35) {
        printf("Category: Hot\n");
        printf("Advisory: Drink water.\n");
    }
    else {
        printf("Category: Extreme Heat\n");
        printf("Advisory: Stay indoors and avoid the blazing sun.\n");
    }
}

int main() {

    float temp, converted_temp;
    char input_scale, target_scale;
    char again = 'Y';

    while (again == 'Y' || again == 'y') {

        printf("Enter temperature value: ");
        scanf("%f", &temp);

        printf("Enter input scale (C/F/K): ");
        scanf(" %c", &input_scale);

        printf("Enter target scale (C/F/K): ");
        scanf(" %c", &target_scale);

        // normalize to uppercase (without extra libraries)
        if (input_scale >= 'a' && input_scale <= 'z') input_scale = input_scale - 32;
        if (target_scale >= 'a' && target_scale <= 'z') target_scale = target_scale - 32;

        // Input validation
        if (input_scale != 'C' && input_scale != 'F' && input_scale != 'K') {
            printf("Error: Invalid input scale.\n");
        }
        else if (target_scale != 'C' && target_scale != 'F' && target_scale != 'K') {
            printf("Error: Invalid target scale.\n");
        }
        else if (input_scale == target_scale) {
            printf("Error: Invalid conversion choice (input and target scales cannot be the same).\n");
        }
        else if (input_scale == 'K' && temp < 0) {
            printf("Error: Kelvin cannot be negative.\n");
        }
        else {
            float temp_in_celsius;

            // Convert input to Celsius first
            if (input_scale == 'C') {
                temp_in_celsius = temp;
            }
            else if (input_scale == 'F') {
                temp_in_celsius = fahrenheit_to_celsius(temp);
            }
            else { // input_scale == 'K'
                temp_in_celsius = kelvin_to_celsius(temp);
            }

            // Convert Celsius to target scale
            if (target_scale == 'C') {
                converted_temp = temp_in_celsius;
            }
            else if (target_scale == 'F') {
                converted_temp = celsius_to_fahrenheit(temp_in_celsius);
            }
            else { // target_scale == 'K'
                converted_temp = celsius_to_kelvin(temp_in_celsius);
            }

            printf("Converted temperature: %.2f %c\n", converted_temp, target_scale);

            // Categorize based on Celsius value (as the lab says)
            categorize_temperature(temp_in_celsius);
        }

        // option to re-enter values
        printf("\nDo you want to convert another temperature? (Y/N): ");
        scanf(" %c", &again);
        printf("\n");
    }

    return 0;
}