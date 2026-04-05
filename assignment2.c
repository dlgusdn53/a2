#include <stdio.h>

#define N 5  // 반드시 홀수

int main() {
    int magic[N][N] = {0};

    // 홀수 마방진 알고리즘 (Siamese method)
    // 1을 첫 행 가운데 열에 배치하고, 오른쪽 위 대각선 방향으로 이동
    // 이동할 칸이 이미 채워진 경우 현재 위치에서 아래로 이동
    int row = 0, col = N / 2;

    for (int num = 1; num <= N * N; num++) {
        magic[row][col] = num;

        int next_row = (row - 1 + N) % N;
        int next_col = (col + 1) % N;

        if (magic[next_row][next_col] != 0) {
            row = (row + 1) % N;  // 아래로 이동
        } else {
            row = next_row;
            col = next_col;
        }
    }

    // 배열 출력
    printf("[ %d x %d 마방진 ]\n", N, N);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%4d", magic[i][j]);
        }
        printf("\n");
    }

    // 각 세트의 합 검증 출력
    printf("\n[ 합 검증 ]\n");

    // 가로
    for (int i = 0; i < N; i++) {
        int sum = 0;
        for (int j = 0; j < N; j++) sum += magic[i][j];
        printf("가로 %d행: %d\n", i + 1, sum);
    }

    // 세로
    for (int j = 0; j < N; j++) {
        int sum = 0;
        for (int i = 0; i < N; i++) sum += magic[i][j];
        printf("세로 %d열: %d\n", j + 1, sum);
    }

    // 대각선 (좌상 -> 우하)
    int diag1 = 0;
    for (int i = 0; i < N; i++) diag1 += magic[i][i];
    printf("대각선 (↘): %d\n", diag1);

    // 대각선 (우상 -> 좌하)
    int diag2 = 0;
    for (int i = 0; i < N; i++) diag2 += magic[i][N - 1 - i];
    printf("대각선 (↙): %d\n", diag2);

    return 0;
}
