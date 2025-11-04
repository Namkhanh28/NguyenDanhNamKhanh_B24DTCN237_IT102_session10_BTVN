#include <stdio.h>
#include <stdlib.h>
int main(){
        int choose;
        const int max = 100;
        int arr[max];
        int totalElement = 0;
        int x;
        int insertPosition, deletePosition, updatePosition;
        int found;
        do{
                printf("\n---------- MENU -----------\n");
                printf("\n1. Them phan tu vao vi tri bat ki");
                printf("\n2. Xoa phan tu o vi tri bat ki");
                printf("\n3. Cap nhat gia tri o vi tri bat ki");
                printf("\n4. Tim kiem phan tu trong mang");
                printf("\n5. Hien thi mang");
                printf("\n6. Thoat");
                printf("\nMoi nhap vao chua nang?");
                scanf("%d",&choose);

                switch(choose){
                        case 1:
                                if(totalElement>=max){
                                        printf("Mang da day!!!");
                                }else{
                                        printf("Nhap phan tu can them vao mang: ");
                                        scanf("%d",&x);

                                        printf("Nhap vi tri de them vao mang?");
                                        scanf("%d",&insertPosition);
                                        if(insertPosition<0 || insertPosition>=totalElement+1){
                                                printf("Loi - Vi tri them vao khong dung");
                                        }else{
                                                //Don cac phan tu ve sau de them phan moi vao vi tri can them
                                                for(int j=totalElement;j>insertPosition;j--){
                                                        arr[j] = arr[j-1];
                                                }
                                                arr[insertPosition] = x;
                                                printf("Da them thanh cong phan tu vao vi tri %d",insertPosition);
                                                totalElement++;
                                        }        
                                }                                
                                break;
                        case 2:
                                printf("Nhap vao vi tri can xoa phan tu: ");
                                scanf("%d",&deletePosition);
                                if(deletePosition<0 || deletePosition>=totalElement){
                                        printf("Loi - Vi tri can xoa khong dung");
                                }else{
                                        for(int j=deletePosition;j<totalElement-1;j++){
                                                arr[j] = arr[j+1];
                                        }
                                        totalElement = totalElement-1;
                                        printf("Da xoa thanh cong phan tu tai vi tri %d",deletePosition);
                                }
                                break;
                        case 3:                                
                                printf("Nhap vao vi tri can cap nhat phan tu: ");
                                scanf("%d",&updatePosition);
                                printf("Nhap gia tri phan tu can cap nhat: ");
                                scanf("%d",&x);
                                if(updatePosition<0 || updatePosition>=totalElement){
                                        printf("Loi - Vi tri can cap nhat khong dung");
                                }else{
                                        arr[updatePosition] = x;
                                        printf("Da cap nhat thanh cong phan tu tai vi tri %d",updatePosition);
                                }
                                break;
                        case 4:

                                printf("Nhap phan tu can tim: ");
                                scanf("%d",&x);                        

                                found=0;
                                printf("\nKet qua tim kiem: \n");
                                for(int i=0;i<totalElement;i++){
                                        if(arr[i]==x){
                                                found++;
                                                printf("%d  ",i);
                                        }
                                }
                                printf("\nCo %d vi tri duoc tim thay co gia tri %d",found,x);
                                break;
                        case 5:
                                printf("\nMang cac phan tu: \n");
                                for(int i=0;i<totalElement;i++){
                                        printf("%d  ",arr[i]);
                                }
                                break;
                        case 6:
                                exit(0); //Ham thoat chuong trinh
                                break;
                        default:
                                printf("Loi! - Ban khong nhap vao tu 1 den 6");
                }
        }while(1);
}
