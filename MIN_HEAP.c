#include <stdio.h>
#define max 100 

int heap[max];
int arr[max];
int num = 0 ;
int heap_size = 0 ;

void insert(int);
void swap(int*,int*);
int del_min();
void ascending();
void descending();
void array_mak();

int main()
{
    int ch , value , i ;

    do
    {
        printf("\n 1 : insert \n 2 : ascending \n 3 : desecnding \n ");
        scanf("%d",&ch);

        switch(ch)
        {
            
            case 1 : 
            i = 1 ;
            while(1)
            {
                printf("enter the value you want to insert :");
                scanf("%d",&value);

                insert(value);

                printf("do you want to insert more nodes (0/1):");
                scanf("%d",&i);

                if(i==0)
                {
                    break ;
                }

            }
            break ;
            case 2 :
                array_mak(); 
                ascending();
                break;
            case 3 :
                array_mak(); 
                descending();
                break ;



        }

    }while(ch<=3);


    return 0;
}

void insert(int num)
{
    int i ;
    i = ++heap_size;
    heap[i] = num;

    while(i>1 && heap[i]<heap[i/2])
    {
        swap(&heap[i],&heap[i/2]);
        i = i/2;
    }

    
}

void swap(int *a ,int *b)
{
    int temp ;

    temp = *a ;
    *a = *b ;
    *b = temp ;
}



int del_min()
{
    int val, i = 1;
    int smallest, left, right;

    if(heap_size == 0)           // CHANGED
        return -1;

    val = heap[1];
    heap[1] = heap[heap_size--];

    while(heap_size > 0)
    {
        smallest = i;
        left = 2*i;
        right = 2*i + 1;

        if(left <= heap_size && heap[smallest] > heap[left]) // CHANGED
        {
            smallest = left;
        }

        if(right <= heap_size && heap[smallest] > heap[right]) // CHANGED
        {
            smallest = right;
        }

        if(smallest == i)
            break;

        swap(&heap[i], &heap[smallest]);
        i = smallest;
    }

    return val;
}


void ascending()
{
    int i , j = num ;

    for(i=0;i<j;i++)
    {
        printf("%d\t",arr[i]);
    }
}

void descending()
{
    int i , j = num;

    for(i=j-1;i>=0;i--)
    {
        printf("%d\t",arr[i]);
    }


}

void array_mak()
{
    int value ;
    num =0;

    while(heap_size>=1)
    {
        value = del_min();
        arr[num] = value;
        num++;
    }

}