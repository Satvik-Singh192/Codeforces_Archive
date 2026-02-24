#include<stdio.h>
#define N 25
#define Q 5

struct process{
    int pid,at,bt,rt,ct,tat,wt,q;
};

int main(){
    struct process p[N] = {
        {1, 0, 4, 4, 0, 0, 0, 0},
        {2, 1, 3, 3, 0, 0, 0, 0},
        {3, 2, 5, 5, 0, 0, 0, 0},
        {4, 3, 2, 2, 0, 0, 0, 0},
        {5, 4, 4, 4, 0, 0, 0, 0},

        {6, 1, 6, 6, 0, 0, 0, 1},
        {7, 2, 4, 4, 0, 0, 0, 1},
        {8, 3, 3, 3, 0, 0, 0, 1},
        {9, 4, 5, 5, 0, 0, 0, 1},
        {10,5, 2, 2, 0, 0, 0, 1},

        {11,2, 4, 4, 0, 0, 0, 2},
        {12,3, 3, 3, 0, 0, 0, 2},
        {13,4, 6, 6, 0, 0, 0, 2},
        {14,5, 2, 2, 0, 0, 0, 2},
        {15,6, 5, 5, 0, 0, 0, 2},

        {16,4, 6, 6, 0, 0, 0, 3},
        {17,5, 4, 4, 0, 0, 0, 3},
        {18,6, 3, 3, 0, 0, 0, 3},
        {19,7, 5, 5, 0, 0, 0, 3},
        {20,8, 2, 2, 0, 0, 0, 3},

        {21,6, 4, 4, 0, 0, 0, 4},
        {22,7, 3, 3, 0, 0, 0, 4},
        {23,8, 5, 5, 0, 0, 0, 4},
        {24,9, 2, 2, 0, 0, 0, 4},
        {25,10,4, 4, 0, 0, 0, 4}
    };
    int time=0,completed=0,premp=0,last_q=-1;
    float total_wt[Q]={0};
    float total_tat[Q]={0};
    int count[Q]={5,5,5,5,5};

    while(completed<N){
        int idx=-1;
        int best_q=Q;
        for(int i=0;i<N;i++){
            if(p[i].at<=time&&p[i].rt>0 && p[i].q<best_q){
                best_q=p[i].q;
                idx=i;
            }
        }
        if(idx!=-1)printf("process with id %d scheduled att time:%d\n",p[idx].pid,time);
        printf("clock at %d th second\n",time);
        if(idx==-1){
            printf("no process arrived yet, time badhao\n");
            time++;
            continue;
        }
        if(last_q!=-1 && p[idx].q<last_q){
            printf("last process priority: %d and current process priority %d. premp \n",last_q,p[idx].q);
            premp++;
        }
        last_q=p[idx].q;
        p[idx].rt--;
        printf("time: %d id:%d at:%d bt:%d rt:%d pid:%d ct:%d tat:%d wt:%d q:%d \n \n",time,p[idx].pid,p[idx].at,p[idx].bt,p[idx].rt,p[idx].pid,p[idx].ct,p[idx].tat,p[idx].wt,p[idx].q);
        time++;
        if(p[idx].rt==0){
            p[idx].ct=time;
            p[idx].tat=p[idx].ct-p[idx].at;
            p[idx].wt=p[idx].tat-p[idx].bt;
            total_wt[p[idx].q]+=p[idx].wt;
            total_tat[p[idx].q]+=p[idx].tat;
            completed++;
            last_q=-1;
        }
    }

    for(int i=0;i<Q;i++){
        printf("average wait time queue wise, for %d queue : %2f\n",i+1,total_wt[i]/count[i]);
    }
    for(int i=0;i<Q;i++){
        printf("average turn arounf time queue wise, for %d queue : %2f\n",i+1,total_tat[i]/count[i]);
    }
    
}