#include <stdio.h>

int main() {
    char str[100];  // String array declaration with a fixed size
    int count = 0;  // Variable to keep track of vowel count

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // fgets is used to read a string from the user

    for(int i = 0; str[i] != '\0'; i++) { // Iterate over each character
        // Using a if statement to check for vowels, both lowercase and uppercase
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || 
           str[i]=='o' || str[i]=='u' || str[i]=='A' || 
           str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U') {
            count++; // Increment count for each vowel
        }
    }

    printf("Number of vowels in the string: %d\n", count); // Output the result

    return 0;
}


