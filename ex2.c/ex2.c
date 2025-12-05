#include <stdio.h>
#include <stdlib.h>

int maiornumero(int a, int b, int c){

	if(a >= b && a>=c){
		return a;
	}else if (b>= a && b>=c){
		return b;
	}else{
		return c;
	}
}
int main(){
int a,b,c;

printf("Digite três números:");
scanf("%d %d %d", &a, &b, &c);
if (a>=b && a>=c){
	printf("O maior número e:%d\n",a);
}
else if (b>=a &&b>=c){
	printf("O maior número e:%d\n",b);
}
else
printf("O maior número e:%d\n",c);
}
