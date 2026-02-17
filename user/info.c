#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(void)
{
  int pid;

   printf("Initial Process: number of processes: %d\n", nprocs());
   pid = fork();

   if(pid < 0){
    printf("Fork failed\n");
    exit(1);
   }

   if(pid == 0){
    // Child process
    printf("Child  Process: number of processes:  %d\n", nprocs());
    exit(0);
   } else{
    // Parent process
    wait(0); 	
    printf("Initial Process: Child with pid %d died\n", pid);
    printf("Initial Process: Number of processes: %d\n", nprocs());
   }

   exit(0);
}

