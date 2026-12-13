#include<stdio.h>
#define MAX 100
int hash[MAX];
int main(){
    int m,n,key,i,index,pos;
    printf("Enter hash table size: ");
    scanf("%d",&m);
    if(m<=0||m>MAX){
        printf("Invalid Hash Table Size\n");
        return 0;
    }
    for(i=0;i<m;i++)
        hash[i]=-1;
    printf("Enter number of keys: ");
    scanf("%d",&n);
    if(n<0){
        printf("Invalid Number of Keys\n");
        return 0;
    }
    for(i=0;i<n;i++){
        printf("Enter key: ");
        scanf("%d",&key);
        index=key%m;
        pos=index;
        while(hash[pos]!=-1){
            pos=(pos+1)%m;
            if(pos==index){
                printf("Hash Table is Full\n");
                break;
            }
        }
        if(hash[pos]==-1){
            hash[pos]=key;
            printf("Key %d inserted at address %d\n",key,pos);
        }
    }
    printf("\nHash Table\n");
    printf("Address\tKey\n");
    for(i=0;i<m;i++){
        if(hash[i]==-1)
            printf("%d\tEmpty\n",i);
        else
            printf("%d\t%d\n",i,hash[i]);
    }
    return 0;
}
