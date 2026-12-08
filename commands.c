/**
 * @file commands.c
 * @author Anthony Speicher
 * @date 11/1/2026
 * @brief implementation of built-in commands for the shell
**/

#include <stdio.h>
#include "commands.h"

static int min(int a, int b) {
    return a > b ? a : b;
}

static int cat(FILE* file, FILE* output) {
    if (!file) {
        perror("Error opening file");
        return 1;
    }

    /// set length, define buffer
    fseek(file, 0, SEEK_END);
    long file_length = ftell(file);
    fseek(file, 0, SEEK_SET);

    char buffer[1024];

    while(fread(buffer, 1, min(sizeof(buffer), ftell(file) - file_length), file)) {
        fprintf(output, "%s", buffer);
    }

    return 0;
}
