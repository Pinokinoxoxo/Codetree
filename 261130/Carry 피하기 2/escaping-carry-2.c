#include <stdio.h>

int n;
int arr[20];

int main() {
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    // Please write your code here.
    long long max_sum = -1;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
                int numi = arr[i];
                int numj = arr[j];
                int numk = arr[k];

                int carry = 0;

                while (numi > 0 || numj > 0 || numk > 0) {
                    int digit_sum = numi % 10 + numj % 10 + numk % 10;

                    if (digit_sum >= 10) {
                        carry = 1;
                        break;
                    }

                    numi /= 10;
                    numj /= 10;
                    numk /= 10;
                }

                if (carry == 0) {
                    long long sum = 0;
                    sum += arr[i];
                    sum += arr[j];
                    sum += arr[k];

                    if (sum > max_sum) {
                        max_sum = sum;
                    }
                }
            }
        }
    }

    printf("%lld", max_sum);
    
    return 0;
}