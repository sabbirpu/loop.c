#include <stdio.h>

int main() {
    int start, end;
    scanf("%d %d", &start, &end);

    for(int n = start; n <= end; n++) {
        int temp = n, sum = 0;

        if(n < 0) continue;

        do {
            int digit = temp % 10;
            int fact = 1;

            for(int i = 1; i <= digit; i++) {
                fact = fact * i;
            }

            sum = sum + fact;
            temp = temp / 10;

        } while(temp != 0);

        if(sum == n) {
            printf("%d ", n);
        }
    }

    return 0;
}
