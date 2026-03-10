#include <stdio.h>
#include <string.h>
#include <errno.h>

int main(int argc, char *argv[10]) {
    char *name = argv[1];
    FILE *file = fopen(argv[1], "rb");
    if (file == NULL) {
        fprintf(stderr, "Error occurred while opening \"%s\": %s\n", name, strerror(errno));
        return -1;
    }
    int line_num = 1;
    int ch;
    

    printf("%d: ", line_num++); 
    while ((ch = fgetc(file)) != EOF) {
        if (ch == '\n') {
            printf("\n%d: ", line_num++);
            continue; 
        }
        printf("%c", ch);
    }

    printf("\n\n");

    if (ferror(file)) {
        fprintf(stderr, "Error occurred while reading \"%s\": %s\n", name, strerror(errno));
        return -1;
    }

    fclose(file);
    return 0;
}