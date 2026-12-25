# include <iostream>
# include <cstdio>

int numberInput;

// map digits from 0 to 9
const char *words[]={"zero", "one", "two", "three", "four", "five", "six", "seven",
"eight", "nine"};

// main function
int main(){
    scanf("%d", &numberInput);

    if(numberInput >= 0 && numberInput <= 9){
        printf("%s", words[numberInput]);
    }
    else{
        printf("Greater than 9\n");
    }

    return 0;
}