#include <stdio.h>

void mystrCopy(char *dst, char *src);
/*void mystrCopy(char *dst, char *src) {
    int i;

   for(i = 0; src[i] != '\0'; i++) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}*/

int main(void) {
    char src[6];
    char dst[6] = {"hello"};

    printf("복사할 문자열을 입력하세요: ");
    scanf("%s", src);

    printf("원본 문자열(함수 실행 전 dst) = %s\n", dst);

    mystrCopy(dst, src);

    printf("입력받은 복사할 문자열(src) = %s\n", src);
    printf("복사된 문자열(dst) = %s\n", dst);

    return 0;
}

void mystrCopy(char *dst, char *src) {
    int i;

   for(i = 0; src[i] != '\0'; i++) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}
