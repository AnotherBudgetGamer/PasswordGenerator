#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_PW_BUFF 128
#define MIN_PW_LEN 8
#define MAX_PW_LEN 64   

// char pool
#define LOWERCASE  "abcdefghijklmnopqrstuvwxyz"
#define UPPERCASE  "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
#define DIGITS     "0123456789"
#define SYMBOLS    "!@#$%^&*()_+-=~`|\\:\";'<>?,./"


int main() {

    int pw_len;
    char pw_buff[MAX_PW_BUFF] = {0};
    char char_pool[MAX_PW_BUFF] = {0};
    // Seed the random number generator
    srand((unsigned int)time(NULL));
    // Get password length from user
    printf("Enter desired password length (between %d and %d): ", MIN_PW_LEN, MAX_PW_LEN);
    scanf("%d", &pw_len);
    // Validate password length
    if (pw_len < MIN_PW_LEN || pw_len > MAX_PW_LEN) {
        fprintf(stderr, "Error: Password length must be between %d and %d.\n", MIN_PW_LEN, MAX_PW_LEN);
        return EXIT_FAILURE;
    }
    // Build character pool
    strcat(char_pool, LOWERCASE);
    strcat(char_pool, UPPERCASE);
    strcat(char_pool, DIGITS);
    strcat(char_pool, SYMBOLS);
    // Generate password
    int rand_index = rand() % strlen(char_pool);
    for (int i = 0; i < pw_len; i++) {
        pw_buff[i] = char_pool[rand_index];
    }
    pw_buff[pw_len] = '\0';
    printf("Your password is: %s\n", pw_buff);
    return 0;
}