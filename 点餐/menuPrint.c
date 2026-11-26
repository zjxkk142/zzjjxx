#include <stdio.h>
#include "menuPrint.h"

void printHeading(const char *text) {
    printf("========================================\n");
    printf("        %s\n", text);
    printf("========================================\n");
}

void printSubheading(const char *text) {
    printf("%s\n", text);
}

void printOption(int number, const char *text) {
    printf("   [%d] %s\n", number, text);
}

void printSeparator(void) {
    printf("----------------------------------------\n");
}
