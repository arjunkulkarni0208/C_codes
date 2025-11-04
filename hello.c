#include <stdio.h>

int a,b,op,c,d,e;
float f;

int main(){
  printf("\n Enter first number: ");
  scanf("%d",&a);

  printf("\n Enter second number: ");
  scanf("%d",&b);
	
  while(1){
    printf("\n\n\n\nEnter 1 for addition");
    printf("\n2 for subtraction");
    printf("\n3 for multiplication");
    printf("\n4 for division");
    printf("\nEnter Operator: ");
    scanf("%d",&op);
    printf("\n\nAnswer: ");

    switch(op){
      case 1:
        c=a+b;
        printf("%d",c);
        break;
			
      case 2:
	d=a-b;
	printf("%d",d);
	break;
			
      case 3:
	e=a*b;
	printf("%d",e);
	break;
			
      case 4:
	f=a/b;
	printf("%f",f);
	break;
			
      case 5:
	//End the Code.
	printf("\n\n\t\t\t Not Valid :( \n\n\n");
    }
  }
}
  

