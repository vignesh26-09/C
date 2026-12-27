#include <stdio.h>
void findHighestPatient(int r, int c, int scores[r][c]) {
  int bestPatient = 1;
  long long maxTotal = 0;

  for (int i = 0; i < r; i++) {
    long long total = 0;
    for (int j = 0; j < c; j++)
      total += scores[i][j];

    if (i == 0 || total > maxTotal) { // strict > keeps first on ties
      maxTotal = total;
      bestPatient = i + 1;
    }
  }
  printf("Patient Number: %d\n", bestPatient);
  printf("Highest Total Score: %lld\n", maxTotal);
}
int main(void) {
  int rows = 4;
  int cols = 3;

  int scores[4][3] = {{80, 75, 90}, {65, 85, 70}, {95, 90, 85}, {80, 80, 80}};

  findHighestPatient(rows, cols, scores);

  return 0;
}