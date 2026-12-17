#include <stdio.h>
#define MAXGIRLS 4
#define MAXITEMS 3

int main(){
    int     value[MAXGIRLS][MAXITEMS];
    int     i,j;
    int     girl_total[MAXGIRLS], item_total[MAXITEMS], grand_total;

    printf("Enter values, one at a time , row-wise\n");
    
    /* COMPUTING SALES BY EACH GIRL */
    for(i = 0; i < MAXGIRLS; i++){
        girl_total[i] = 0;
        for(j = 0; j < MAXITEMS; j++){
            scanf("%d",&value[i][j]);
            girl_total[i] = girl_total[i] + value[i][j];
        }
    }

    /* COMPUTING ITEMS_SOLD */
    for(j = 0; j < MAXITEMS; j++){
        item_total[j] = 0;
        for(i = 0; i < MAXGIRLS; i++){
            item_total[j] = item_total[j] + value[i][j];
        }
    }
    
    /* COMPUTING GRAND_TOTAL */
    grand_total = 0;
    for(i = 0; i < MAXITEMS; i++){
        grand_total = grand_total + item_total[i];
    }
    
    
    printf("-------Girls Total----------\n");
    for(i = 0; i < MAXGIRLS; i++){
        printf("SALESGIRL[%d]\t=\t%d\n",i+1,girl_total[i]);
    }
    
    printf("-------Items Total----------\n");
    for(i = 0; i < MAXITEMS; i++){
        printf("ITEM_SOLD[%d]\t=\t%d\n",i+1,item_total[i]);
    }
    printf("\n");
    printf("-------Grand Total----------\n");
    printf("GRAND_TOTAL\t=\t%d", grand_total);
    
}