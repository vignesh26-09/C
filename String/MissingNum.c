#include <stdio.h>
#include <string.h>
#include <stdlib.h>

long long find(char *s) {
    int n = strlen(s);

    for (int len = 1; len <= 6 && len < n; len++) {

        if (len > 1 && s[0] == '0')
            break;

        char first[7];
        strncpy(first, s, len);
        first[len] = '\0';

        long long curr = atoll(first);
        long long missing = -1;

        int index = len;
        int valid = 1;

        while (index < n) {

            char take[32];

            snprintf(take, sizeof(take), "%lld", curr + 1);

            int takelen = strlen(take);

            if (index + takelen <= n &&
                strncmp(s + index, take, takelen) == 0) {

                index += takelen;
                curr++;
                continue;
            }

            if (missing != -1) {
                valid = 0;
                break;
            }

            char skip[32];

            snprintf(skip, sizeof(skip), "%lld", curr + 2);

            int skipl = strlen(skip);

            if (index + skipl <= n &&
                strncmp(s + index, skip, skipl) == 0) {

                missing = curr + 1;
                curr += 2;
                index += skipl;

            } else {
                valid = 0;
                break;
            }
        }

        if (valid && missing != -1 && index == n)
            return missing;
    }

    return -1;
}

int main(void) {
    char s[100005];

    if (scanf("%100000s", s) == 1)
        printf("%lld", find(s));

    return 0;
}