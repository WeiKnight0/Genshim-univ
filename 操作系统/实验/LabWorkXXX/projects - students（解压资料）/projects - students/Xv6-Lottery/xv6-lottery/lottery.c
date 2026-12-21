#include "types.h"
#include "user.h"
#include "pstat.h"

void loop() {
    while(1);
}

#define NUM_SAMPLES 100

struct pstat stats;
int samples[NUM_SAMPLES][3] = {0}; // array to store 100 samples

int main(int argc, char* argv[]) {
    memset(&stats, 0, sizeof(stats));
    settickets(30);// father process with higher priority
    int pid1, pid2, pid3;
    pid1 = fork();// create the first process
    if(pid1) {
        pid2 = fork();
        if(pid2>0) {
            pid3 = fork();
            if(pid3 > 0){
            // printf(1,"\n\nMAINWaiting3!!\n\n");
            if(pid1&&pid2&&pid3){
                // if all the three processes are created
                for(int i = 0; i < NUM_SAMPLES; i++) {
                    // printf(1,"i==%d\n",i);
                if(getpinfo(&stats)) {
                    printf(1, "Error getting process info\n");
                    exit();
                }
                
                // record the ticks for each process
                for(int j = 0; j < NPROC; j++) {
                    //printf(1,"status pid[%d]== %d\n",j,stats.pid[j]);
                    if(stats.pid[j] == pid1) {samples[i][0] = stats.ticks[j]; }//printf(1,"go with pid1==%d",pid1);}
                    else if(stats.pid[j] == pid2) {samples[i][1] = stats.ticks[j];}// printf(1,"go with pid2==%d",pid2);}
                    else if(stats.pid[j] == pid3) {samples[i][2] = stats.ticks[j];}// printf(1,"go with pid3==%d",pid3);}
                }
                
                sleep(100); // interval == 100 ticks
                }
            
                // result
                printf(1, "samples\tpid1(ti==10)\tpid2(ti==20)\tpid3(ti==30)\n");
                for(int i = 0; i < NUM_SAMPLES; i++) {
                    printf(1, "%d\t%d\t%d\t%d\n", i, samples[i][0], samples[i][1], samples[i][2]);
                }
            }
                wait();
            }
            else{//child process with ticket 30
            	// printf(1,"\n\nfork3!!\n\n");
                settickets(30);
                loop();
            }
            wait();
        }
        else{//child process with ticket 20
        // printf(1,"\n\nfork2!!\n\n");
            settickets(20);
            loop();
        }
        wait();
    }
    else{//child process with ticket 10
    // printf(1,"\n\nfork1!!\n\n");
        settickets(10);
        loop();
    }
    wait();
    // loop();
}
