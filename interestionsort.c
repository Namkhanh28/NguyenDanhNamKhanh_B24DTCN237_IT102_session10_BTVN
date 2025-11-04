#include <stdio.h>
int main(){
	int arr[] = {1,4,2,5,2,3,5,6,2,5,6};
	int n = sizeof(arr)/sizeof(arr[0]);
	int k,temp;
	
	//Sap xep chen
	for(int i=1;i<n;i++){
		k = 0;
		//Tim vi tri can chen cho phan tu o vi tri i
		while(k<i && arr[k]<arr[i]){
			k++;
		}
  		//Thuc hien don cac phan tu ve sau
		temp = arr[i];
		for(int j=i;j>k;j--){
			arr[j] = arr[j-1];
		}
		//Chen phan tu o vi tri i vao dung vi tri cua mang sap xep
		arr[k] = temp;
	} 
	printf("\nMang sap xep tang dan bang thuat toan chen\n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
}
