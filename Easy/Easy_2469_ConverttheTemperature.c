
double* convertTemperature(double celsius, int* returnSize) {

    double kelvin, fahrenheit;

    kelvin = celsius + 273.15;
    fahrenheit = (celsius * 1.8) + 32;

    double* result = malloc(2 * sizeof(double));

    result[0] = kelvin;
    result[1] = fahrenheit;

    *returnSize = 2;

    return result;
}
