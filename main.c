#include <stdio.h>
#define max 6

void myprint(int graph[max][max], int num){
  for(int i = 0;i<num;i++){
    for(int j=0;j<num;j++){
      printf("%d",graph[i][j]);
    }
    printf("\n");
  }

}




int main(){
  int num=6;
  
            int graph[max][max] = {
	      {0, 1, 0, 0,2, 3},  // edges from vertex 0 to 1 and 4
	      {1, 0, 4, 0,1, 0},  // edges from vertex 1 to 0 and 2
	      {0, 1, 5, 1,9, 0},  // edges from vertex 2 to 1 and 3
	      {0, 0, 7, 0,7, 1},  // edges from vertex 3 to 2 and 4
	      {9, 0,6, 1,8, 0}   // edges from vertex 4 to 0 and 3
	     
	    };


	      myprint(graph,num);
	      
  return 0;
}
