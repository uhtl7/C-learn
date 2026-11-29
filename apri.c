#include<stdio.h>
#include<math.h>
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
int main()
{
    float x1,y1,x2,y2,x3,y3;
    double a,b,c;
    scanf("%f %f %f %f %f %f",&x1,&y1,&x2,&y2,&x3,&y3);
    a=sqrt((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2));
    b=sqrt((x1-x3)*(x1-x3)+(y1-y3)*(y1-y3));
    c=sqrt((x3-x2)*(x3-x2)+(y3-y2)*(y3-y2));
    double p=(a+b+c)*1.0/2;
    double s=sqrt(p*(p-a)*(p-b)*(p-c));
    printf("%.2lf",s);
    return 0;
}