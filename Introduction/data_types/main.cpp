#include <iostream>
#include <cstdio>

char character;
int integer;
long longChar;
double doubleChar;
float floating;

int main(){
    scanf("%d %ld %c %f %lf", &integer, &longChar, &character, &floating, &doubleChar);
    printf("%d\n%ld\n%c\n%.3f\n%.9lf",integer, longChar, character, floating, doubleChar);

    return 0;
}
