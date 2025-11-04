#include <stdio.h>
int main(){
	int arr[] = {1,4,2,5,2,3,5,6,2,5,6}; 
	int n = sizeof(arr)/sizeof(arr[0]);
	int temp;
	//Sap xep noi bot
	for(int i=0;i<n;i++){
		for(int j=0;j<n-1-i;j++){
			if(arr[j]>arr[j+1]){
				temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
	printf("\nMang sap xep tang dan bang thuat toan noi bot\n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
}
