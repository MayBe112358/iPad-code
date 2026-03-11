#include <stdio.h>

void hebin(int tmp[],int s[],int l,int h,int mid);
void chaifen(int l,int h,int s[],int tmp[]);

int main()
{
    int n;
    scanf("%d",&n);
    if(n<=0) return 0;
    int l=0,h=n-1,a[n],tmp[n];
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    chaifen(l,h,a,tmp);
    for(int i=0;i<n;i++) printf("%d ",a[i]);
    return 0;
}

void hebin(int tmp[],int s[],int l,int h,int mid)
{
    int x=l,y=mid+1,z=l;
    while(x<=mid && y<=h) tmp[z++] = (s[x]<=s[y]) ? s[x++] : s[y++];
    while (x<=mid) tmp[z++]=s[x++];
    while (y<=h) tmp[z++]=s[y++];
    for(int i=l;i<=h;i++) s[i]=tmp[i];
}

void chaifen(int l,int h,int s[],int tmp[])
{
    if(l<h)
    {
        int mid=(h-l)/2+l;
        chaifen(l,mid,s,tmp);
        chaifen(mid+1,h,s,tmp);
        hebin(tmp,s,l,h,mid);
    }
}