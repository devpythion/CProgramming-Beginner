#include <stdio.h>
// #include <stdlib.h>

int main (){
    FILE    *f1;
    char    c;

    /* Reopen the file INPUT */
    const char *name[5] = {"Narayan","Kamala","Rajesh","Jack","Roni"};
    int count = 0; 
    f1 = fopen("INPUT","r");
    
    printf("---------ROLL_CALL---------\n");
    while((c=getc(f1)) != EOF){
        if(c == '\n'){
            // printf("New Line Found");
            continue;;
        }
        else if(c == '1'){
            printf("%s\t|\t",name[count]);
            ++count;
            printf("%d is absent\n",count);
        }
        else{
            printf("%s\t|\t",name[count]);
            ++count;
            printf("%d is present\n",count);
        }
    }
    
    printf("\nTotal student is %d",count);
    fclose(f1);
    // free(name);
    return 0;
}