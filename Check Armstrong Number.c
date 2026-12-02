#include <stdio.h>

int main() {
    int n, original, digit, sum = 0, count = 0;
    scanf("%d", &n);

    original = n;

    int temp = n;

    while(temp != 0) {
        count++;
        temp = temp / 10;
    }

    temp = n;

    while(temp != 0) {
        digit = temp % 10;

        int power = 1;

        for(int i = 1; i <= count; i++) {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if(sum == original) {
        printf("Armstrong");
    }
    else {
        printf("Not Armstrong");
    }

    return 0;
}
