#include <stdio.h>

int main() {
    int start, end;
    scanf("%d %d", &start, &end);

    for(int n = start; n <= end; n++) {
        int temp = n, count = 0, sum = 0;

        if(n < 0) continue;

        int x = n;

        do {
            count++;
            x = x / 10;
        } while(x != 0);

        temp = n;

        while(temp != 0) {
            int digit = temp % 10;
            int power = 1;

            for(int i = 1; i <= count; i++) {
                power = power * digit;
            }

            sum = sum + power;
            temp = temp / 10;
        }

        if(sum == n) {
            printf("%d ", n);
        }
    }

    return 0;
}
