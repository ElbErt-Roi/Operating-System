#include <stdio.h>
#include <conio.h>

typedef struct{
    int pid;
    int burst;
} process;
void calculateTime(process p[],int n, int waiting[],int turnaround[]){
	int i;
	waiting[0]=0;
	for(i=1;i<n;i++)
	waiting[i]=waiting[i-1]+p[i-1].burst;
	for(i=0;i<n;i++)
	turnaround[i]=waiting[i]+p[i].burst;
}
void calculateAverage(process p[],int n){
	int i, waiting[n], turnaround[n];
	int totalwaiting=0, totalturnaround=0;
	calculateTime(p ,n,waiting,turnaround);
	printf("PROCESS\t BRUST TIME\t WAITING TIME\t TURNAROUND TIME\n");
	
	for(i=0;i<n;i++){
		totalwaiting+=waiting[i];
		totalturnaround+=turnaround[i];
		printf("%d\t\t %d\t\t %d\t\t %d\n",p[i].pid,p[i].burst,waiting[i],turnaround[i]);
	}
	double averagewaiting=(double)totalwaiting/n;
	double averageturnaround=(double)totalturnaround/n;
	printf("\nAverage Waiting Time: %.2f MSecs",averagewaiting);
	printf("\nAverage Turnaround Time: %.2f MSecs",averageturnaround);
}
int main(){
	int i,n;
	printf("Enter the Number of Processes: ");
	scanf("%d",&n);
	process p[n];
	printf("Enter Burst Time: ");
	for(i=0;i<n;i++){
		printf("Process %d: \n",i+1);
		p[i].pid=i+1;
		printf("Brust Time: ");
		scanf("%d",&p[i].burst);
	}
	calculateAverage(p,n);
	getch();
}
