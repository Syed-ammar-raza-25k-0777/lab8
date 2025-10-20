#include<stdio.h>
int main(){
	int arr[3][3];
	int newarr[3][3];
	printf("Enter the matrix(3x3): ");
	for(int i=0;i<3; i++){
		for(int j=0; j<3; j++){
		scanf("%d",&arr[i][j]);
     	}
	}

	printf("The original matrix is :\n ");
	for(int i=0;i<3; i++){
		for(int j=0; j<3; j++){
		printf("%d\t",arr[i][j]);
     	}
     	printf("\n");
	}
	
	for(int i=0;i<3; i++){
		for(int j=0; j<3; j++){
		newarr[i][j]=arr[j][i];
     	}
     	
	}
	
	
	printf("\n\nThe transpose of matrix is :\n\n ");
	for(int i=0;i<3; i++){
		for(int j=0; j<3; j++){
		printf("%d\t",newarr[i][j]);
     	}
     	printf("\n");
	}

return 0;
}
