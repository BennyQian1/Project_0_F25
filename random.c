
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//random character generator function
void rand_string(char *s,size_t size) {
    for (size_t i = 0; i < size; i++) {
        s[i] = (char)(rand() % 26 + 97); //Adds lowercase characters
    }
}