#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include <stdbool.h>


int menu(){
  int op; 
  printf("\tMENU");                          
  printf("\n-----------------------------\n");
  printf("1:Find Length of String");
  printf("\n2:Concatenate Strings");
  printf("\n3:Copy String ");
  printf("\n4:Compare Strings");
  printf("\n5:Find character Index");
  printf("\n6:Exit");
  printf("\nEnter your choice: ");
  scanf("%d",&op);
  return op;
}

int main (){
  char str1[20];
  char str2[20];
  char character;
  char str3[20];
  int i,j,ch;
  while(true){
    ch = menu();
    switch(ch){
      case 1:
        printf("Enter String:");
        scanf("%s",str1);
        i=strlen(str1);                       
        printf("Length of String : %d\n\n",i);      
        break;
      case 2:
        printf("\nEnter First String: ");
        scanf("%s",str1);
        printf("Enter Second String:");
        scanf("%s",str2);
        strcat(str1,str2);                    
        printf("String After Concatenation : %s\n\n",str1);   
        break;
      case 3:
        printf("Enter a String1:");
        scanf("%s",str1);
        printf("Enter a String2:");
        scanf("%s",str2);
        strcpy(str1,str2);                   
        printf("String After Copied:\nString1 = %s\nString2 = %s\n\n",str1,str2);
        break;
      case 4:
        printf("Enter a String1:");
        scanf("%s",str1);
        printf("Enter a String2:");
        scanf("%s",str2);
        i = strcmp(str1,str2);
        if(i==0){
          printf("Strings are identical.\n\n");
        }else{
          printf("Strings are not identical.\n\n");
        }
        break;
      case 5:
        printf("Enter a String:");
        scanf("%s",str1);
        printf("Enter a character:");
        scanf("%c",&character);
        char *ind = strchr(str1,character);
        printf("Index of character is %ld\n\n", ind-str3);
        break;  
      case 6:
        exit(0);
        break;  
      default:
        printf("\nInvalid Input\n\n");
        break;
    }
  }
}
