#include <stdio.h>
int main(void){
    long long target_num;
    if (scanf("%lld", &target_num) != 1){
        return 1;
    }
    if (target_num < 0) {
        printf("NG\n");
        return 0;
    }
long long total_sum = 0;
for (long long current_num = 1; current_num <= target_num; current_num++) {
    if (current_num % 3 == 0 || current_num % 5 == 0){
        continue;
    }
    total_sum += current_num;
}
printf("%lld\n", total_sum);
return 0;
}