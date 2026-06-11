#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

char* solution(int a, int b) {
    // 리턴할 값은 메모리를 동적 할당해주세요.
    char* answer = (char*)malloc(4 * sizeof(char));
    int answer_index = 0;
    // 흐른 일수 계산 -> 7로 나눴을 때 나머지로 판단하면 될 듯
    int month_days[12] = { 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    char* days[7] = { "FRI", "SAT", "SUN", "MON", "TUE", "WED", "THU" };
    int days_past = 0;

    for (int i = 0; i < a - 1; ++i)
    {
        days_past += month_days[i];
    }

    // 1월 2일부터 하루 지난걸로 카운팅하므로 -1 해줌
    days_past += b - 1;

    printf("days_past: %d\n", days_past);
    printf("days_past % 7: %d\n", days_past % 7);

    for (int i = 0; i < 4; ++i)
    {
        answer[i] = days[days_past % 7][i];
        printf("answer[i]: %c\n", answer[i]);
    }

    answer[4] = '\0';


    return answer;
}