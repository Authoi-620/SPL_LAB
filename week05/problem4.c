#include <stdio.h>
int calculate(int x);
int main() {
    int a,result;
    scanf("%d",&a);
    result=calculate(a);
    printf("Result=%d",result);

    return 0;
}
int calculate(int x) {
    x=x+2;
    return x*2;

}
