#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
// int main()
// {
//     int a,b,c;
//     scanf("%d %d %d",&a,&b,&c);
//     printf("%d",b);
//     return 0;
// }
// int main()
// {
//     double pi;
//     scanf("%lf",&pi);
//     printf("%.12lf",pi);
//     return
// }
// int main()
// {
//     double a;
//     scanf("%lf",&a);
//     printf("%lf\n",a);
//     printf("%.5lf\n",a);
//     printf("%e\n",a);
//     printf("%g\n",a);
// }
// int main()
// {
//     char c;
//     scanf("%c",&c);
//     printf("  %c\n",c);
//     printf(" %c%c%c\n",c,c,c);
//     printf("%c%c%c%c%c",c,c,c,c,c);
//     return 0;
// }
// int main()
// {
//     char a;
//     int b;
//     float c;
//     double d;
//     scanf("%c %d %f %lf",&a,&b,&c,&d);
//     printf("%c %d %.6f %.6lf",a,b,c,d);
//     return 0;
// }
// int main()
// {
//     double a,b;
//     int k;
//     double r;
//     scanf("%lf %lf",&a,&b);
//     k=a/b;
//     r=a-k*b;
//     printf("%g",r);
//     return 0;
// }
// int main()
// {
//   double f;
//   double c;
//   scanf("%lf",&f);
//   c=5.0*(f-32)/9;
//   printf("%.5lf",c);
//   return 0;
// }
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int o=n;
//     int r=0;
//     while(o>0)
//     {
//         r=r*10+o%10;
//         o/=10;
//     }
//     printf("%03d",r);
// }
// int main()
// {
//     float x1,y1,x2,y2,x3,y3;
//     double a,b,c;
//     scanf("%f %f %f %f %f %f",&x1,&y1,&x2,&y2,&x3,&y3);
//     a=sqrt((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2));
//     b=sqrt((x1-x3)*(x1-x3)+(y1-y3)*(y1-y3));
//     c=sqrt((x3-x2)*(x3-x2)+(y3-y2)*(y3-y2));
//     double p=(a+b+c)*1.0/2;
//     double s=sqrt(p*(p-a)*(p-b)*(p-c));
//     printf("%.2lf",s);
//     return 0;
// }
// int main()
// {
//     int a;
//     char c;
//     scanf("%d %c",&a,&c);
//     int sum=0;
//     if(c == 'y')
//     sum+=5;
//     if(a<=1000)
//     {
//         sum+=8;
//     }
//     else
//     {
//         if(a%500!=0)
//         a+=500;
//         sum=sum+8+(a-1000)/500*4;
//     }
//     printf("%d",sum);
//     return 0;
// }
// int main()
// {
//     int a,b,c;
//     scanf("%d %d %d",&a,&b,&c);
//     int max=0;
//     if(a>b && a>c)
//     max=a;
//     if(b>a && b>c)
//     max=b;
//     if(c>b && c>b)
//     max=c;
//     if(a+b+c-max>max)
//     printf("yes");
//     else
//     printf("no");
//     return 0;
// }
// int main()
// {
//     int x,y;
//     scanf("%d %d",&x,&y);
//     if(x<=1 && x>=-1 && y<=1 && y>=-1)
//     printf("yes");
//     else
//     printf("no");
//     return 0;
// }
// int main()
// {
//     int n,x,y;
//     scanf("%d %d %d",&n,&x,&y);
//     if(y%x!=0)
//     y+=x;
//     n=n-y/x;
//     if(n<=0)
//     {
//         printf("0");
//         return 0;
//     }
//     printf("%d",n);
//     return 0;
// }
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     for(int i=2;i<n/2;i++)
//     {
//         if(n%i==0)
//         {
//             printf("%d",n/i);
//             break;
//         }
//     }
//     return 0;
// }
// int main()
// {
//     int a,b,c;
//     int n1,n2;
//     for(int a=1;a<=6;a++)
//     {
//         for(int b=0;b<=6;b++)
//         {
//             for(int c=1;c<=6;c++)
//             {
//                 n1=49*a+7*b+c;
//                 n2=81*c+9*b+a;
//                 if(n1==n2)
//                 {
//                     printf("%d\n",n1);
//                     printf("%d%d%d\n",a,b,c);
//                     printf("%d%d%d",c,b,a);
//                 }
//             }
//         }
//     }
//     return 0;
// }
// int main()
// {
//     int n;
//     int arr[5000];
//     scanf("%d",&n);
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&arr[i]);
//     }
//     int p[3000]={0};
//     for(int i=1;i<n;i++)
//     {
//         p[abs(arr[i]-arr[i-1])]=1;
//     }
//     for(int i=1;i<n-1;i++)
//     {
//         if(p[i]==0)
//         {
//             printf("Not jolly");
//             return 0;
//         }
//     }
//     printf("Jolly");
//     return 0;
// }
// int main()
// {
//     int m,n;
//     scanf("%d %d",&m,&n);
//     int arr[100][100]={0};
//     for(int i=0;i<m;i++)
//         for(int j=0;j<n;j++)
//             scanf("%d",&arr[i][j]);
//     for(int i=0;i<n;i++)
//     {
//         for(int j=m-1;j>=0;j--)
//         printf("%d ",arr[j][i]);
//         printf("\n");
//     }
//     return 0;
// }
// int main()
// {
//     int row,col;
//     scanf("%d %d",&row,&col);
//     int arr[100][100];
//     for(int i=0;i<row;i++)
//         for(int j=0;j<col;j++)
//             scanf("%d",&arr[i][j]);
//     for(int i=0;i<col+row-1;i++)
//         for(int j=0;j<row;j++)
//             {
//                 int k=i-j;
//                 if((j>=0 && j<row && k>=0 && k<col))
//                 printf("%d\n",arr[j][k]);
//             }   
//     return 0;         
// }
// int main()
// {
//     int row,col;
//     int arr[100][100];
//     scanf("%d %d",&row,&col);
//     for(int i=0;i<row;i++)
//         for(int j=0;j<col;j++)
//             scanf("%d",&arr[i][j]);
//     int top=0;
//     int bottom=row-1;
//     int left=0;
//     int right=col-1;
//     while(top<=bottom && left<=right)
//     {
//         for(int i=left;i<=right;i++)
//             printf("%d\n",arr[top][i]);
//         top++;
//         for(int i=top;i<=bottom;i++)
//             printf("%d\n",arr[i][right]);
//         right--;
//         if(top<=bottom)
//         {
//             for(int i=right;i>=left;i--)
//                 printf("%d\n",arr[bottom][i]);
//         }
//         bottom--;
//         if(left<=right)
//         {
//             for(int i=bottom;i>=top;i--)
//                 printf("%d\n",arr[i][left]);
//         }
//         left++;            
//     }        
//     return 0;
// }
// int main()
// {
//     char s[150];
//     fgets(s,sizeof(s),stdin);
//     int len=strlen(s);
//     int m=0;
//     if(s[len-1]=='\n')
//     {
//         s[len-1]='\0';
//         len--;
//     }
//     for(int i=0;i<len;i++)
//     {
//         if(i==len-1)
//         {
//             m=(int)s[i]+(int)s[0];
//             printf("%c\n",m);
//             break;
//         }
//         m=(int)s[i]+(int)s[i+1];
//         printf("%c",m);
//     }
//     return 0;
// }
// int main()
// {
//     char s1[1000];
//     char s2[1000];
//     char new_s1[1000];
//     char new_s2[1000];
//     int k=0;
//     int j=0;
//     fgets(s1,sizeof(s1),stdin);
//     fgets(s2,sizeof(s2),stdin);
//     int len1=strlen(s1);
//     int len2=strlen(s2);
//     for(int i=0;i<len1;i++)
//     {
//         if(s1[i]==' ' || s1[i]=='\n')
//         continue;
//         if(s1[i]>='A' && s1[i]<='Z')
//         s1[i]+=32;
//         new_s1[k++]=s1[i];
//     }
//     for(int i=0;i<len2;i++)
//     {
//         if(s2[i]==' ' || s2[i]=='\n')
//         continue;
//         if(s2[i]>='A' && s2[i]<='Z')
//         s2[i]+=32;
//         new_s2[j++]=s2[i];
//     }
//     new_s1[k]='\0';
//     new_s2[j]='\0';
//     if(strcmp(new_s1,new_s2)==0)
//     printf("YES");
//     else
//     printf("NO");
//     return 0;
// }
// int main()
// {
//     char s[40];
//     scanf("%s",s);
//     int len=strlen(s);
//     if(s[len-1]=='r' && s[len-2]=='e')
//     len-=2;
//     else if(s[len-1]=='y' && s[len-2]=='l')
//     len-=2;
//     else if(s[len-1]=='g' && s[len-2]=='n' && s[len-3]=='i')
//     len-=3;
//     else
//     len=len;
//     s[len]='\0';
//     for(int i=0;i<len;i++)
//     printf("%c",s[i]);
//     return 0;
// }
// int main()
// {
//     int x,y,n;
//     scanf("%d %d %d",&x,&y,&n);
//     long long sum=0;
//     long long k=1;
//     long long p=1;
//     for(int i=0;i<n;i++)
//     {
//         k+=p;
//         p*=3;
//     }
//     sum=k*(x+y);
//     printf("%lld",sum);
//     return 0;
// }
int main()
{
    int n,m,l,r;
    long long s[1001];
    s[0]=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        long long x;
        scanf("%lld",&x);
        s[i]=s[i-1]+x;
    }
    scanf("%d",&m);
    for(int i=0;i<m;i++){
        scanf("%d %d",&l,&r);
        long long sum=0;
        sum=s[r]-s[l-1];
        printf("%lld\n",sum);
    }
    return 0;
}