#include <stdio.h>
#include <stdbool.h>

int main(){
    int age = 22;
    printf("he is %dyears old\n", age);

    float height = 6.1;
    printf("he is %.1ffeet tall\n", height);

    double pi = 1.438734438486483;
    printf("the value of pi is %.18lf\n", pi);

    char grade = 'A';
    printf("he scored %c in the last exam\n", grade);

    bool didheattendclass = false;
    if (didheattendclass)
    {
        printf("yes, he attended class");
    }
    else
    {
        printf("no, he did not attend class");
    }
    
    
    return 0;
}