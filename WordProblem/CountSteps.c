#include <stdio.h>

int main() {
    int n, m;
    int day1[10], day2[10], merged[20];
    int total_steps = 0;

    // Read Day 1 session count and step counts
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &day1[i]);
    }

    // Read Day 2 session count and step counts
    if (scanf("%d", &m) != 1) return 0;
    for (int i = 0; i < m; i++) {
        scanf("%d", &day2[i]);
    }

    // Merge day1 and day2 into a single array
    int idx = 0;
    for (int i = 0; i < n; i++) {
        merged[idx++] = day1[i];
    }
    for (int i = 0; i < m; i++) {
        merged[idx++] = day2[i];
    }

    // Calculate total steps from the merged array (1 step = 1 unit)
    for (int i = 0; i < n + m; i++) {
        total_steps += merged[i];
    }

    printf("Total distance covered: %d units\n", total_steps);

    return 0;
}