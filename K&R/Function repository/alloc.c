#define ALLOCSIZE 10000//可用空间大小

static char allocbuf[ALLOCSIZE];
static char *allocp = allocbuf; //下一个空闲位置;

char * alloc(int n) // return a pointer to n char to store;
{
    if(allocbuf + ALLOCSIZE -allocp >= n) {
        allocp += n;
        return allocp -n ;
    }else return 0;// C program promise that The zero never will be a valid data address;
}
void afree(char *p)
{
    if( p >= allocbuf && p < allocbuf + ALLOCSIZE)
        allocp = p;
}