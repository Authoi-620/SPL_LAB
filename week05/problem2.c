#include <stdio.h>

int main() {
int x=0,i=1;
while(i<=10) {

    if(i%2==0){
            x=x+i*2;
    }else{
            x=x+i;
    }
    i++;
 }  
 printf("%d",x);

return 0;

}
