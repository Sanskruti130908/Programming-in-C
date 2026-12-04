#include <stdio.h>

int main() {
	int arr[5][5], a, i, j;
	scanf("%d\n", &a);
    for(i=0;i<a;i++)
	{
		for(j=0;j<a;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}  
	for(i=0;i<a;i++) {
		for(j=0;j<a;j++) {
			printf("%d ", arr[j][i]);
			
		}
	printf("\n");
	}
	
    
    
    
    
    
	return 0;
}
