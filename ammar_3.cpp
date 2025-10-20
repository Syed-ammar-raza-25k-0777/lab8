#include<stdio.h>
#include<math.h>
int main(){
	int arr[3][2][2];
	printf(" Enter the data first: ");
	for(int i=0; i<3; i++){
		for(int j=0; j<2; j++){
			
			for(int k=0; k<3 ; k++){
				scanf("%d",&arr[i][j][k]);
			}
		}
	}
	
		for(int i=0; i<3; i++){
			if(i==0){
				printf("\tRobot Joints:\n");
			}
			else if(i==1){
				printf("\tDiffernet Movements:\n");
			}
			else if(i==2){
				printf("\tcoordinate readings :\n");
			}
		for(int j=0; j<2; j++){
			for(int k=0; k<2 ; k++){
				printf("\t%d", abs(arr[i][j][k]));
			}
			printf("\n");
		}
		printf("\n");
	}
	return 0;
}
