//Given a graph below, implement Prim’s algorithm via C. The input of the graph is an Adjacency
//Matrix. Complete the Prim function. The Prim function should return the weight sum of the MST.

#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#define V 5


int minKey(int key[], bool mstSet[])
{
   
   int min = INT_MAX, min_index;

   for (int v = 0; v < V; v++)
       if (mstSet[v] == false && key[v] < min)
           min = key[v], min_index = v;

   return min_index;
}


void printMST(int parent[], int graph[V][V])
{
    int Total = 0;
    printf("\n\n");
    printf("Edge \tWeight\n");
    
    for (int i = 1; i < V; i++)
    {
        printf("%d - %d \t%d \n", parent[i], i, graph[i][parent[i]]);
        Total+=graph[i][parent[i]];
    }
    printf("\n\nWeigt Sum of MST : %d\n\n\n",Total);
}

void primMST(int graph[V][V])
{
   int parent[V];
   int key[V];
   bool mstSet[V];

   for (int i = 0; i < V; i++)
   {
       key[i] = INT_MAX, mstSet[i] = false;
   }

   key[0] = 0;
   parent[0] = -1; 

   for (int count = 0; count < V - 1; count++) 
   {
       int u = minKey(key, mstSet);
       mstSet[u] = true;

       for (int v = 0; v < V; v++)
       {
           if (graph[u][v] && mstSet[v] == false && graph[u][v] < key[v])
           {
               parent[v] = u, key[v] = graph[u][v];
           }
       }
   }

   printMST(parent, graph);
}

int main()
{
   int graph[V][V] = {  {0, 12, 13, 44, 70},
                        {12, 0, 21, 16, 67},
                        {13, 21, 0, 15, 20},
                        {44, 16, 15, 0, 10},
                        {70, 67, 20, 10,0}};
   primMST(graph);

   return 0;
}