#include <stdio.h>
#include <stdlib.h>

int main(void) {

    // malloc
    int *p = malloc(3 * sizeof(int));

    // calloc
    int *q = calloc(3, sizeof(int));

    if (p == NULL || q == NULL) {
        free(p);
        free(q);
        return 1;
    }

    p[0] = 10;
    p[1] = 20;
    p[2] = 30;

    // realloc
    int *temp = realloc(p, 5 * sizeof(int));

    if (temp != NULL) {
        p = temp;
        p[3] = 40;
        p[4] = 50;

        for (int i = 0; i < 5; i++) {
            printf("%d ", p[i]);
        }
    }

    // free
    free(p);
    free(q);

    p = NULL;
    q = NULL;

    return 0;
}