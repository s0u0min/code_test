
#include <stdio.h>

#define N 4

int R[N][N] = {     //관계행렬로 표현 
    {1, 1, 0, 0},   //(1,1), (1,2)
    {1, 1, 0, 0},   //(2,1), (2,2)
    {0, 0, 1, 0},   //(3,3)
    {0, 0, 0, 1}    //(4,4)
};

// 반사관계 확인
int isReflexive() {
    for(int i = 0; i < N; i++) {
        if(R[i][i] != 1) return 0;
    }
    return 1;
}

// 대칭관게 확인
int isSymmetric() {
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            if(R[i][j] != R[j][i]) return 0;
        }
    }
    return 1;
}

// 3. 추이관계 확인
int isTransitive() {
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            if(R[i][j] == 1) {
                for(int k = 0; k < N; k++) {
                    if(R[j][k] == 1 && R[i][k] != 1)
                        return 0;
                }
            }
        }
    }
    return 1;
}

// 동치류 출력
void printEquivalenceClasses() {
    int visited[N] = {0};

    printf("\n동치류:\n");

    for(int i = 0; i < N; i++) {
        if(!visited[i]) {
            printf("{ ");
            for(int j = 0; j < N; j++) {
                if(R[i][j] == 1) {
                    printf("%d ", j + 1);
                    visited[j] = 1;
                }
            }
            printf("}\n");
        }
    }
}

// 몫집합 출력
void printQuotientSet() {
    int visited[N] = {0};

    printf("\n몫집합 A/R = { ");

    for(int i = 0; i < N; i++) {
        if(!visited[i]) {
            printf("{ ");
            for(int j = 0; j < N; j++) {
                if(R[i][j] == 1) {
                    printf("%d ", j + 1);
                    visited[j] = 1;
                }
            }
            printf("} ");
        }
    }
    printf("}\n");
}

int main() {

    int ref = isReflexive();
    int sym = isSymmetric();
    int tra = isTransitive();

    printf("R = {(1, 1), (1, 2), (2, 1), (2, 2), (3, 3), (4, 4)}\n\n");

    printf("반사성: %s\n", ref ? "ok" : "no");
    printf("대칭성: %s\n", sym ? "ok" : "no");
    printf("추이성: %s\n", tra ? "ok" : "no");

    if(ref && sym && tra) {
        printf("\n이 관계 동치관계이다.\n");

        printEquivalenceClasses();
        printQuotientSet();
    } else {
        printf("\n이 관계 동치관계가 아니다.\n");
    }

    return 0;
}
