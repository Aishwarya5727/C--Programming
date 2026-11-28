#include <stdio.h>
#include <stdlib.h>
int tsize,(hash[10]),count=0;
int cal_hash(int key)
 {
    return key % tsize;
}
int cal_rehash(int index)
{
    return(index+1) % tsize;
}
void insert(int key)
{
    int index,start;
    if(count==tsize)
    {
        printf("\n hash table is full");
        return;
    }
    index=cal_rehash(key);
    start=index;
    while(hash[index]!=-1)
    {
        index=cal_rehash(index);
        if(start==index)
        {
            printf("\n Hash table is full");
            return ;
        }
    }
    hash[index]=key;
    count=count+1;
    printf("%d key is stored successful",key);
}
int search(int key)
{
    int index,i,loc;
    index=cal_rehash(key);
    for(i=0;i<tsize;i++)
    {
        loc=(index+i) % tsize;
        if(hash[loc]==-1)
            return-1;
        if(hash[loc]==key)
            return loc;
    }
    return-1;
}
void display()
{
    int i;
    printf("\n hash table\n");
    for(i=0;i<tsize;i++)
    {
        printf("\n Element %d is at position %d",hash[i],i);
    }
}
int main()
{
    int key,i,ch,loc=-1;
    printf("\n Read size of hash table:");
    scanf("%d",&tsize);
    for(i=0;i<tsize;i++)
        hash[i]=-1;

    for(;;)
    {
        printf("\n 1. Insert");
        printf("\n 2.Search");
        printf("\n 3. Display");
        printf("\n 4.Exit");
        printf("\n Read choice");
        scanf("%d\n",&ch);
        switch(ch)
        {
        case 1: printf("\n Read key to be insert:");
        scanf("%d",&key);
        insert(key);
        break;
        case 2: printf("\n Read key to be searched:");
        scanf("%d",&key);
        loc=search(key);
        if(loc==-1)
            printf("\n unseccessful search");
        else
            printf("\n sucessful");
        break;
        case 3:display();
        break;
        default:exit(0);
        }
     }
     return 0;
}
