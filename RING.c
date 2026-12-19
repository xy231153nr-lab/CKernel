//RING.c will act as a hybrid kernel interface/T1-hypervisor for all 
// child processes
#include<CLean.h>
#include<MemCont.h>
inline int CreateContainer(char CName[16],int PID,int BSize)
{
    Alloc(PID,BSize);
    return 1;
}
inline int DestroyContainer(int PID)
{
    Dealloc(PID);
    return 1;
}
int main(int argc,char**argv,char**envp)
{
    return 1;
}
