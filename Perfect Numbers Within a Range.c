#include <stdio.h>

int main() {
    int start, end;
    scanf("%d %d", &start, &end);

    for(int n = start; n <= end; n++) {
        int sum = 0;

        for(int i = 1; i < n; i++) {
            if(n % i == 0) {
                sum = sum + i;
            }
        }

        if(sum == n && n > 1) {
            printf("%d ", n);
        }
    }

    return 0;
}
