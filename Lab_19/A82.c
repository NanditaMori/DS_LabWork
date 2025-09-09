/*
82. Write a program to create a graph & implement the adjacency list 
representation of the graph 
• Apply DFS and BFS on the given graph.
*/

#include<stdio.h>
#include<stdlib.h>

#define MAX_VERTICES 100

struct Node{
    int info;
    struct Node *link;
};

void addEdge(struct Node **adjList,int src,int dest){//double pointer--->multiple list
    struct Node *newNode=(struct Node *)malloc(sizeof(struct Node));
    newNode->info=dest;
    newNode->link=NULL;
    newNode->link=adjList[src];
    adjList[src]=newNode;

    //for Undirected graph
    newNode=(struct Node *)malloc(sizeof(struct Node));
    newNode->info=src;
    newNode->link=NULL;
    newNode->link=adjList[dest];
    adjList[dest]=newNode;
}

void printGraph(struct Node **adjList,int V){
    for(int i=0;i<V;i++){
        struct Node *save=adjList[i];
        //vertex value printed
        printf("Vertex %d",i);
        while(save!=NULL){
            printf(" -> %d",save->info);
            save=save->link;
        }
        printf("\n");
    }
}

void bfs(struct Node **adjList, int startVertex, int V) {
    int visited[MAX_VERTICES]={0};
    int queue[MAX_VERTICES], front = 0, rear = 0;

    visited[startVertex]=1;
    queue[rear++]=startVertex;

    printf("\nBFS starting from this vertex %d: ",startVertex);

    while (front<rear) {
        int currentVertex=queue[front++];
        printf("%d ",currentVertex);

        struct Node *temp=adjList[currentVertex];
        while(temp!=NULL) {
            int adjVertex=temp->info;
            if (!visited[adjVertex]) {
                visited[adjVertex]=1;
                queue[rear++]=adjVertex;
            }
            temp = temp->link;
        }
    }
    printf("\n");
}

// DFS Utility Function (recursive)
void dfsUtil(struct Node **adjList, int vertex, int visited[]) {
    visited[vertex] = 1;
    printf("%d ", vertex);

    struct Node *temp = adjList[vertex];
    while (temp != NULL) {
        if (!visited[temp->info]) {
            dfsUtil(adjList, temp->info, visited);
        }
        temp = temp->link;
    }
}

// DFS Traversal
void dfs(struct Node **adjList, int startVertex, int V) {
    int visited[MAX_VERTICES] = {0};
    printf("\nDFS starting from vertex %d: ", startVertex);
    dfsUtil(adjList, startVertex, visited);
    printf("\n");
}


int main(){
    int V = 5;
    struct Node *adjList[MAX_VERTICES] = {NULL};

    addEdge(adjList, 0, 1);
    addEdge(adjList, 0, 4);
    addEdge(adjList, 1, 2);
    addEdge(adjList, 1, 3);
    addEdge(adjList, 1, 4);
    addEdge(adjList, 2, 3);
    addEdge(adjList, 3, 4);

    printGraph(adjList, V);

    bfs(adjList, 0, V);
    dfs(adjList,0,V);

    return 0;
}