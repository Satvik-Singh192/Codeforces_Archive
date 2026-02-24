#include<stdio.h>

#define N 6
#define TQ 2
struct process{
    int pid,at,bt,rt,ct,tat,wt;
};

int main(){
    struct process p[N]={
        {1, 0, 5, 5, 0, 0, 0},
        {2, 1, 3, 3, 0, 0, 0},
        {3, 2, 1, 1, 0, 0, 0},
        {4, 3, 2, 2, 0, 0, 0},
        {5, 4, 4, 4, 0, 0, 0},
        {6, 5, 2, 2, 0, 0, 0}
    };

    int time=0;int completed=0;
    float total_wt=0,total_tat=0;
    while(completed<N){
        int executed=0;
        for(int i=0;i<N;i++){
            if(p[i].at<=time && p[i].rt>0){
                printf("%d process running at time %d\n",p[i].pid,time);
                if(p[i].rt>TQ){
                    p[i].rt-=TQ;
                    time+=TQ;
                }
                else{
                    time+=p[i].rt;
                    p[i].rt=0;
                    p[i].ct=time;completed++;
                }
                executed=1;
            }
        }
        if(!executed)time++;
    }
    for(int i=0;i<N;i++){
        p[i].tat=p[i].ct-p[i].at;
        p[i].wt=p[i].tat-p[i].bt;
        total_wt+=p[i].wt;
        total_tat=p[i].tat;
    }
    printf("Average wait time %2f \n average turn arond time %2f\n",total_wt/N,total_tat/N);
}