#include <iostream>
#include <cstdio>

int i;
int numberX, numberY;

// map digits from 0 to 9
const char *words[]={"zero", "one", "two", "three", "four", "five", "six", "seven",
"eight", "nine"};

// main loop
int main(){
    scanf("%d\n%d", &numberX, &numberY);

    for(i=numberX; i<=numberY; i++){
        if(i<=9){
            printf("%s\n", words[i]);
        }
        else if (i > 9 && i % 2 == 0){
            printf("even\n");
        }
        else if (i > 9  && i % 2 ==1){
            printf("odd\n");
        }
        else{
            printf("Unspecified\n");
        }
    }

    return 0;
}