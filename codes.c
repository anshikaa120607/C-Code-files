// WAp to print 1 to n numbers givden by user.
// #include<stdio.h>
// int main ()
// {
//     int i,n;
//     printf ("ENTER n = ");
//     scanf ("%d",&n);

//     for(i=0 ; i<=n ; i++)
//     {
//         printf ("%d \n",i);

//     }
//     return 0 ; 
// }


// #include<stdio.h>
// int main ()
// {
//     int i=0,n;
//     printf ("ENTER n = ");
//     scanf ("%d",&n);

//     while (i<=n)
//     {
//         printf ("%d \n",i);
//         i++;
//     }
//     return 0 ; 
// }



// WAP IN C TO PRINT SUM OF N NUMBERS .
// #include <stdio.h>
// int main ()
// {
//     int n,i,sum;
//     printf("ENTER THE VALUE OF n = ");
//     scanf("%d",&n);

//     for (i=1 ; i<=n ; i++)
//     {
//         sum=sum +i;
//     }
//     printf("the value of sum of n numbers is %d",sum);

//     return 0 ;
// }



// factorial of a number
// #include<stdio.h>
// int main()
// {
//     int i,n,factorial=1;
//     printf("enter n = ");
//     scanf("%d",&n);

//     for (i=1 ; i<=n ; i++)
//     {
//         factorial*=i ;

//     }
//     printf("factorial of a number is %d",factorial);
//     return 0 ;
// }


// to print table of a number

// #include<stdio.h>
// int main()
// {
//     int i,n,result  ;
//     printf ("Enter n = ");
//     scanf("%d",&n);

//     for (i=1 ; i<=10 ; i++)
//     {
//         result = n*i;
//         printf("%d*%d=%d\n",n,i,result);
    
//     }
//     return 0 ;
// }




// // 
// #include<stdio.h>
// void main ()
// {
//     int a  = 5 , b = 12,c;
//     c = a|b;

//     printf("result of %d | %d id %d",a,b,c);
// }


#include<stdio.h>
void main()
{
    int i ,n;
    printf("enter n = " );
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        printf("%d\n",i++);
    }
}
