#include<stdio.h>
void sort_asc(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}
void solve(){

}
int main(){
   int ar[] = {900, 940, 950, 1100 ,1500, 1800};
   int ar1[] = {910 ,1200 ,1120 ,1130 ,1900 ,2000};
   int n = 6;
   sort_asc(ar, n);
    sort_asc(ar1, n);
    int i = 0, j = 0;
    int platforms = 0;
    int max_platforms = 0;

    while (i < n && j < n) {
        if (ar[i] < ar1[j]) {
            platforms++;
            if (platforms > max_platforms) {
                max_platforms = platforms;
            }
            i++;
        } else {
            platforms--;
            j++;
        }
    }
    printf("%d",max_platforms);
}