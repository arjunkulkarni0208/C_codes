#include <stdio.h>
int r, c, ch;
int main(){
	int r,c;
	printf("\nNumber of rows: ");
	scanf("%d",&r);
	printf("\nNumber of columns: ");
	scanf("%d",&c);
	int a[r][c], b[r][c], sum[r][c], dif[r][c], trans[r][c];
	
	printf("\nAdd > 1");
	printf("\nSubtract > 2");
	printf("\nTranspose > 3");
	printf("\nDefine Operation: ");
	scanf("%d", &ch);
	
	for(int i=0; i<r; i++){
		for(int j=0; j<c; j++){
		      printf("Element of matrix A at [%d][%d]: ",i+1, j+1);
			scanf("%d", &a[i][j]);		
		}
	}
	if(ch==1 || ch ==2){
	        for(int i=0; i<r; i++){
		        for(int j=0; j<c; j++){
			        printf("Element of matrix B at [%d][%d]: ",i+1, j+1);
			        scanf("%d", &b[i][j]);		
		        }
	        }
	}
	
	printf("\n");
	
	switch(ch){
	  case 1:
	    for(int i=0; i<r; i++){
              for(int j=0; j<c; j++){
                sum[i][j] = a[i][j]+b[i][j];
              }
            }
            for(int i=0; i<r; i++){
              printf("\n");
              for(int j=0; j<c; j++){
                printf("%d ",sum[i][j]);			
              }
            }
            printf("\n");
            break;
            
          case 2:
	    for(int i=0; i<r; i++){
              for(int j=0; j<c; j++){
                dif[i][j] = a[i][j]-b[i][j];
              }
            }
            for(int i=0; i<r; i++){
              printf("\n");
              for(int j=0; j<c; j++){
                printf("%d ",dif[i][j]);			
              }
            }
            printf("\n");
            break;
          
          case 3:
	    for(int i=0; i<r; i++){
              for(int j=0; j<c; j++){
                trans[j][i] = a[i][j];
              }
            }
            for(int i=0; i<r; i++){
              printf("\n");
              for(int j=0; j<c; j++){
                printf("%d ", trans[i][j]);			
              }
            }
            printf("\n");
            break;
        }
	printf("\n");
	
	return 0;
}
