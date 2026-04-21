#include <stdio.h>
#include <conio.h>

int cost[10][10], vt[10], et[10][2], vis[10], j, n;
int sum = 0;
int x = 1;
int e = 0;

void prims() {
    int s, min, m, k, u, v;
    vt[x] = 1; // Starting vertex is 1
    vis[1] = 1; // Mark vertex 1 as visited

    for (s = 1; s < n; s++) {
        j = x; 
        min = 999;
        
      
        while (j > 0) {
            k = vt[j]; // Get the vertex from the vt array
            for (m = 1; m <= n; m++) {
                if (vis[m] == 0) {
                    if (cost[k][m] < min) {
                        min = cost[k][m];
                        u = k;
                        v = m;
                    }
                }
            }
            j--; // Backtrack through the discovered vertices
        }
        
        vt[++x] = v; // Add new vertex to tree
        et[s][0] = u; // Store edge start
        et[s][1] = v; // Store edge end
        e++;
        vis[v] = 1; // Mark new vertex as visited
        sum = sum + min;
    }
}

void main() {
    int i;
    printf("enter the number of vertices\n");
    scanf("%d", &n);
    
    printf("enter the cost adjacency matrix\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            printf("%d: ",i);
            scanf("%d", &cost[i][j]);
        }
        vis[i] = 0;
    }
    
    prims();
    
    printf("edges of spanning tree\n");
    for (i = 1; i <= e; i++) {
        printf("%d,%d\t", et[i][0], et[i][1]);
    }
    
    printf("\nweight=%d\n", sum);
    // getch(); // Uncomment if using Turbo C++
}