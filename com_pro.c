#include <stdio.h>

    char com_pro(char p, char q) {
        int pIn;
        int qIn;
        int result;

        if((p == 't') || (p == 'T')){
            pIn = 1;
        }
        if((p == 'f') || (p == 'F')){
            pIn = 0;
        }
    
        if((q == 't') || (q == 'T')){
            qIn = 1;
        }
        if((q == 'f') || (q == 'F')){
            qIn = 0;
        }
    
        result = (!pIn || (pIn && qIn));
    
        if(result == 1){
            return 'T';
        }
        if(result == 0){
            return 'F';
        }
    }


int main() {
    char p, q, comp;

    printf("p의 값을 T/F로 입력하시오: ");
    scanf("%c", &p);

    printf("q의 값을 T/F로 입력하시오: ");
    scanf(" %c", &q);

    comp = com_pro(p, q);



    printf("%c와 %c의 복합명제(p -> (p and q))의 값은 \"%c\"입니다.\n", p, q, comp);

    printf("p -> (p and q)의 모든 상태의 진리표\n");
    printf("--------------------------------------\n");
    for(int p = 1; p >= 0; p--) {
        for(int q = 1; q >= 0; q--) {
            printf("    %c   |   %c   |          %c      \n",
               (p ? 'T' : 'F'),
               (q ? 'T' : 'F'),
               com_pro(p ? 'T' : 'F', q ? 'T' : 'F'));
        }
    }
    
    
}
