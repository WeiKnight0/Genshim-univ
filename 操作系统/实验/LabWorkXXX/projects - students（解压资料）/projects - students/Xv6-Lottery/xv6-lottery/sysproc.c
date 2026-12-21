#include "types.h"
#include "x86.h"
#include "defs.h"
#include "date.h"
#include "param.h"
#include "memlayout.h"
#include "mmu.h"
#include "proc.h"

#include "pstat.h"

int
sys_fork(void)
{
  return fork();
}

int
sys_exit(void)
{
  exit();
  return 0;  // not reached
}

int
sys_wait(void)
{
  return wait();
}

int
sys_kill(void)
{
  int pid;

  if(argint(0, &pid) < 0)
    return -1;
  return kill(pid);
}

int
sys_getpid(void)
{
  return myproc()->pid;
}

int
sys_sbrk(void)
{
  int addr;
  int n;

  if(argint(0, &n) < 0)
    return -1;
  addr = myproc()->sz;
  if(growproc(n) < 0)
    return -1;
  return addr;
}

int
sys_sleep(void)
{
  int n;
  uint ticks0;

  if(argint(0, &n) < 0)
    return -1;
  acquire(&tickslock);
  ticks0 = ticks;
  while(ticks - ticks0 < n){
    if(myproc()->killed){
      release(&tickslock);
      return -1;
    }
    sleep(&ticks, &tickslock);
  }
  release(&tickslock);
  return 0;
}

// return how many clock tick interrupts have occurred
// since start.
int
sys_uptime(void)
{
  uint xticks;

  acquire(&tickslock);
  xticks = ticks;
  release(&tickslock);
  return xticks;
}


//Xv6-Lottery
//System Call to set Lottery for process
int
sys_settickets(void)
{
  int tickets;
  //get arguments
  if(argint(0,&tickets)<0){
    return -1;
    //ERROR to fetch arguments
  }
  if(tickets<=0) return -1;
  
  //set tickets
  acquire(&ptable.lock);
  myproc()->tickets=tickets;
  release(&ptable.lock);
  return 0;

}

//System Call to get pinfo
int
sys_getpinfo(void){
  struct pstat* ps=0;
  argptr(0,(char**)&ps,sizeof(*ps));
  if(!ps){
    return -1;
  }
  struct proc* p=ptable.proc;
  //get pinfo
  //lock
  acquire(&ptable.lock);
  for(int i = 0; i < NPROC; i++, p++){
    //for each process
      ps->inuse[i]=p->inuse;
      ps->pid[i]=p->pid;
      ps->tickets[i]=p->tickets;
      ps->ticks[i]=p->ticks;
  }
  release(&ptable.lock);//unlock
  return 0;
}
