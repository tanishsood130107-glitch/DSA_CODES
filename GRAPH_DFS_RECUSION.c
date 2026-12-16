#include <stdio.h>
#define max 100 

int adj_mat[100][100];
int visted[100];

void DFS(int,int);
int graph_creation(int);
void set(int);

int main()
{
    int num , source ,i;

    printf("enter the number of vertes in the graph :");
    scanf("%d",&num);
    
    for(i=0;i<num;i++)
    {
        visted[i] = 0 ;
    }

    source = graph_creation(num);
    DFS(source,num);

    return 0 ;
}

int graph_creation(int num)
{
    int i  , j , source;

    for(i=0;i<num;i++)
    {
        for(j=0;j<num;j++)
        {
            printf("is there a edge between vertex %d and %d (0/1)  :", i , j);
            scanf("%d",&adj_mat[i][j]);
        }
        printf("\n");
    }

    printf("enter the root node of the graph : ");
    scanf("%d",&source);

    return source ;
}

void DFS(int vertex,int num)
{
    int i ;
    printf("%d ",vertex);
    visted[vertex] = 1 ;

    for(i=0;i<num;i++)
    {
        if(visted[i] ==0 && adj_mat[vertex][i] == 1)
        {
            DFS(i,num);
        }
    }
}