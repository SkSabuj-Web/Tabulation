
#include <stdio.h>

long long countUpTo(long long num, int target){
    int digit[10];
    int len = 0;

    if (num == 0){
        digit[len++] = 0;
    }

    while (num > 0){
        digit[len++] = num % 10;
        num /= 10;
    }

    for (int i = 0; i < len / 2; i++){
        int temp = digit[i];
        digit[i] = digit[len - 1 - i];
        digit[len - 1 - i] = temp;
    }
    long long dp[11][82][2] = {0};

    dp[0][0][1] = 1;

    for (int i = 0; i < len; i++){

        for (int sum = 0; sum <= target; sum++){

            for (int tight = 0; tight <= 1; tight++){

                if (dp[i][sum][tight] == 0){
                    continue;
                }

                int limit = tight ? digit[i] : 9;

                for (int d = 0; d <= limit; d++){

                    if (sum + d <= target) {

                        int newTight = tight && (d == digit[i]);

                        dp[i + 1][sum + d][newTight] +=
                            dp[i][sum][tight];
                    }
                }
            }
        }
    }

    return dp[len][target][0] + dp[len][target][1];
}

int main() {

    FILE *file = fopen("input.txt", "r");

    if (file == NULL) {
        printf("File not found!\n");
        return 1;
    }

    long long L, R;
    int S;

    fscanf(file, "%lld %lld %d", &L, &R, &S);

    fclose(file);

    long long ans = countUpTo(R, S) -
                    countUpTo(L - 1, S);

    printf("Count: %lld\n", ans);

    return 0;
}
