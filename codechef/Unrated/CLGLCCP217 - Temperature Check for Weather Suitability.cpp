int main() {
    int temperature = 25;  // Current temperature in Celsius

    // Check if the temperature is suitable for different activities
    if (temperature > 30) {
        printf("It's hot! How about going swimming?\n");
    } else if (temperature < 10) {
        printf("It's cold! How about going skiing?\n");
    } else {
        printf("The weather is moderate. How about going hiking?\n");
    }

    // Final message after checking
    printf("Weather activity suggestion completed.\n");

    return 0;
}