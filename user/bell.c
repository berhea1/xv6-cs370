#include "kernel/types.h"
#include "user/user.h"

void bellTriangle(int n)
{
  int bell[50][50];

  bell[0][0] = 1;
  printf("1\n"); 

  for(int i = 1; i < 50; i++){

    bell[i][0] = bell[i-1][i-1]; // First value of row = last value of prev

    if(bell[i][0] >= n)
      break;
 
    printf("%d", bell[i][0]);

    for(int j = 1; j <= i; j++){

      bell[i][j] = bell[i][j-1] + bell[i-1][j-1];
      printf(" %d", bell[i][j]);

      for(unsigned int i=0; i < 4294967295; i++){
        // Stall for tick count
      }

    }

    printf("\n");
  }
}


int main(int argc, char *argv[])
{
  int limit = atoi( argv[1]);

  bellTriangle(limit);

  printf("High ticks: %d\n", tickshi());
  printf("Low ticks: %d\n", tickslo());

  exit(0);
}
