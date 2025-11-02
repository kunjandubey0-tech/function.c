// program to draw a line
/*
#include<stdio.h>
void drawline(void);
int main(void)
{
    drawline();
    return 0;
}
    void drawline(void)
    {
       int i;
       for(i=1;i<=80;i++)
       printf("-");
    }
*/
//program to print the sum of two number
/*
#include<stdio.h>
int sum(int x, int y);
int main(void)
{
    int a,b,s;
    printf("enter values for a and b");
    scanf("%d%d",&a,&b);
    s=sum(a,b);
    printf("sum of %d and %d is%d\n",a,b,s);
    return 0;
}
int sum(int x, int y)
{
    int s;
    s=x+y;
    return s;
}
*/
// sum of two number
/*
#include<stdio.h>
int sum(int x,int y);
int main(void)
{
    int a=10,b=20,k;
    k=sum(a,b);
    printf("%d",k);
    k=sum(4,5);
    printf("%d",k);
    k=sum(a+b,b*2);
    printf("%d",k);
    return 0;
}
int sum (int x,int y)
{
    int s;
    s=x+y;
    return s;
}
*/
// return statement
//program to understand the use of return
/*
#include<stdio.h>
void selection(int age,float ht);
int main()
{
    int age;
    float ht;
    printf("enter age and height");
    scanf("%d%f",&age,&ht);
    selection(age,ht);
    return 0;
}
void selection(int age,float ht)
{
    if(age>25)
    {
        printf("age should be greter than 25\n");
        return;
    }
    if(ht<5)
    {
        printf("height should be less than 5\n");
        return;
    }
    printf("selected\n");
}
*/
// find the largest number
/*
#include<stdio.h>
int larger(int x, int y);
int main()
{
    int x,y;
    printf("enter two number");
    scanf("%d%d",&x,&y);
    printf("larger number=%d\n",larger(x,y));
    return 0;
}    
int larger(int x, int y)
{
    return x>y?x:y;
}
*/
//call by value
/*
#include<stdio.h>
void func(int a, int b);
int main()
{
    int x=10,y=20;
    func(x,y);
    printf("x=%d,y=%d\n",x,y);
    return 0;
}    
void func(int a, int b)
{
    a++;
    b--;
    printf("a=%d,b=%d\n",a,b);
}
*/
//find whether a number is even or odd
/*
#include<stdio.h>
void find(int n);
int main()
{
    int num;
    printf("enter a number");
    scanf("%d",&num);
    find(num);
    return 0;
}
void find(int n)
{
    if(n%2==0)
    printf("%d is even\n",n);
    else
    printf("%d id odd\n",n);
}
*/
// factorial 
/*
#include<stdio.h>
long int factorial(int n);
int main()
{
    int num;
    printf("enter a number");
    scanf("%d",&num);
    if(num<0)
    printf("no factorial of negative number");
    else
    printf("factorial of %d is %d\n",num,factorial(num));
    return 0;
}
long int factorial(int n)
{
    int i;
    long int fact=1;
    if(n==0)
    return 1;
    for(i=n;i>1;i--)
    fact*=i;
    return fact;
}
*/
//function with no argument and no return value
/*
#include<stdio.h>
void displaymenu(void);
int main()
{
    int choice;
    displaymenu();
    printf("enter your choice ");
    scanf("%d",&choice);
    return 0;
}
void displaymenu()
{
    printf("1.create database\n");
    printf("2. insert new record\n");
    printf("3.modify a record\n");
    printf("4.listning music\n");
    printf("5.writing something\n");
    printf("6.exit\n");
}
*/
//function with no argument but a return value
/*
#include<stdio.h>
int func();
int main()
{
    printf("%d\n",func());
    return 0;
}
// return the sum of square of all odd number from 1 to 25
int func()
{
    int num,s=0;
    for(num=1;num<=25;num++)
    {
        if(num%2!=0)
        s+=num*num;
    }
    return s;
}
*/
//function with argument but no return value find the type and area of triangle
/*
#include<stdio.h>
#include<math.h>
void type (float a,float b,float c);
void area(float a, float b, float c);
int main() 
{
    float a,b,c;
    printf("enter three number");
    scanf("%f%f%f",&a,&b,&c);
    if(a<b+c && b<c+a  && c<a+b)
    {
        type(a,b,c);
        area(a,b,c);
    }
    else
    printf("no triangle possible with these sides\n");
    return 0;
}   
void type(float a,float b,float c)
{
    if((a*a)+(b*b)==(c*c)||(b*b)+(c*c)==(a*a)||(c*c)+(a*a)==(b*b))
    printf("right angle triangle\n");
    if(a==b && b==c)
    printf("equilatreal triangle\n");
    else if(a==b||b==c||c==a)
    printf("isosceles traingle\n");
    else
    printf("scalene triangle\n");
}
void area(float a,float b,float c)
{
    float s,area;
    s=(a+b+c)/2;
    area=sqrt(s*(s-a)*(s-b)*(s-c));
    printf("area of triangle =%f\n",area);
}
*/
//    function with argument and return value find sum of digit of any number
/*
#include<stdio.h>
int sum(int n);
int main()
{
    int num;
    printf("enter a number");
    scanf("%d",&num);
    printf("sum of digit%d is %d\n",num,sum(num));
    return 0;
}
int sum(int n)
{
    int sum=0;
    while (n>0)
    {
       sum+=n%10;
       n/=10;
    }
    return sum;
}
*/
//   global variable 
/*
#include<stdio.h>
void func1();
void func2();
int a,b=6;
int main()
{
    printf("%d%d\n",a,b);
    func1();
    func2();
    return 0;

}   
void func1()
{
    printf("%d%d\n",a,b);
}
void func2()
{
    int a=8;
    printf("%d%d\n",a,b);
}
*/
//static variable 
/*
#include<stdio.h>
void func();
int main()
{
    func();
    func();
    func();
    return 0;
}    
void func()
{
    int a=10;
    static int b=10;
    printf("a=%d,b=%d",a,b);
    a++;
    b++;
}
*/
// exercise question no 1
/*
#include<stdio.h>
void func();
int main()
{
   printf("lucknow\n");
   func();
   return 0;
}
void func()
{
    printf("bareilly\n");
}
*/
// exercise question no 2
/*
#include<stdio.h>
int func(int a, int b);
int main()
{
    int x;
    x=func(2,3);
    return 0;
}
int func(int a,int b)
{
    int s;
    s=a+b;
    printf("%d",s);
    return s;
}
*/
//    question no 3
/*
#include<stdio.h>
int func();
int main()
{
    int x=10;
    x=func();
    printf("%d\n",x);
    return 0;
}
int func()
{
  printf("function\n");
  return 6;
}
*/
//question no 4
/*
#include<stdio.h>
int add (int x,int y,int z);
int main()
{
    int sum;
    sum=add(1,2,3);
    printf("sum=%d",sum);
    return 0;
}
int add (int x, int y, int z)
{
    return x+y+z;
}
*/
//question no 5
/*
#include<stdio.h>
int func(int a, int b, int c);
int main()
{
    int s;
    s=func(1,2,3);
    printf("%d\n",s);
    s=func(1,2,3);
    printf("%d\n",s);
    return 0;
}
int func(int a, int b, int c)
{
    return a+b+c;
}
*/
//question no 6
/*
#include<stdio.h>
int sum(int x,int y);
int multiply(int x, int y);
int main()
{
    int m=6,n=3;
    printf("%d\t",multiply(m,n));
    printf("%d\t",multiply(15,4));
    printf("%d\t",multiply(m+n,m-n));
    printf("%d\n",multiply(6,sum(m,n)));
}    
int multiply(int x,int y)
{
    return x*y;
}
int sum(int x, int y)
{
    return x+y;
}
*/
//question no 7
/*
#include<stdio.h>
int func(int x, int y);
int main()
{
    int p=func(5,6);
    printf("%d",p);
    return 0;
}    
int func(int x, int y)
{
     x=2;
    return x*y;
}
*/
//question no 8
/*
#include<stdio.h>
int min(int a, int b);
int main()
{
    int a=10,b=5;
    printf("%d\n",min(a,b));
    return 0;
}    
int min(int a, int b)
{
   if(a<b)
   return a;
   else
   return b;
}
*/
//question no 9
/*
#include<stdio.h>
int max(int a,int b);
int main()
{
    int a=2,b=8,c=3;
    printf("%d\n",max(a,max(b,c)));
    return 0;
}   
int max(int a,int b)
{
    return a>b?a:b;
}
*/
//question no 10
/*
#include<stdio.h>
int func(int x,int y);
int main()
{
    int x;
    x=func(5,6)+100;
    printf("%d",x);
    return 0;
}    
int func(int x,int y)
{
    int z;
    z=x+y;
    return z;
}
*/
//add 11
/*
#include<stdio.h>

int diff(int x,int y)
{
    return x - y;
}

int sum(int x,int y)
{
    return x + y;
}

int main()
{
    int a=20,b=5,c=2,d=6;
    printf("%d\t", a + diff(d, c));
    printf("%d\n", diff(a, sum(diff(b, c), d)));
    return 0;
}
*/
//“Function program using square and cube” 12
/*
#include<stdio.h>
int sqr(int x);
int cube(int x);
int func(int n);
int main()
{
    int n=5;
    printf("%d\n",func(n));
    return 0;
}
int sqr(int x)
{
    return x*x;
}
int cube(int x)
{
    return x*x*x;
}
int func(int n)
{
    return n+sqr(n-2)+cube(n-3);
}
*/
// math 13
/*
#include<stdio.h>
int func(int a,int b,int c);
int main()
{
    int x=1,y=2,z=3,result;
    result=func(x,y,(z=5,z+10));
    printf("x=%d,y=%d,z=%d",x,y,z);
    printf("result=%d\n",result);
    return 0;
}    
int func(int a,int b,int c)
{
    return 2*(a+b+c);
}
*/
//“Function call with ignored return value” 14
/*
#include<stdio.h>
int sum(int a,int b);
int main()
{
    (void)sum(1,2);  
    return 0;
}    
int sum(int a,int b)
{
    printf("sum is%d\n",a+b);
    return a+b;
}
*/
//“Program showing effect of data type conversion in functions” 15
/*
#include<stdio.h>
int squarel(int a);
int square2(double b);
double square3(int a);
double square4(double a);
int main()
{
    double x=2.5,y;
    y=square1(x);
    printf("%lf\t",y);
    y=square2(x);
    printf("%lf\t",y);
    y=square3(x);
    printf("%lf\t",y);
    y=square4(x);
    printf("%lf\n",y);
    return 0;
}
int square1(int a)
{
    return a*a;
}
int square2(double a)
{
    return a*a;
}
double square3(int a)
{
    return a*a;
}
double square4(double a)
{
    return a*a;
}
*/
//add 16
/*
#include<stdio.h>

int func(int a, int b)   // function defined outside main
{
    return (a + b);
}

int main()
{
    int c;
    c = func(3, 5);
    printf("%d", c);
    return 0;
}
*/
//Program to demonstrate automatic type conversion during function call in C” 17
/*
#include<stdio.h>
void display(int ,int);
int main()
{
    int x=15;
    float y=290.5;
    display(x,y);
    return 0;
}
void display(int a,int b)
{
    printf("%d\n%d\n",a,b);
}
*/
//Program to demonstrate logical and arithmetic operations in a return statement” 19
/*
#include<stdio.h>
int func(int a,int b);
int main()
{
    int i=2,j=3;
    printf("%d\n",func(i,j));
    return 0;
}
int func(int a,int b)
{
    a=a-5;
    b=b+5;
    return(!a+ --b);
}
*/
//✅ “Program to demonstrate the use of comma operator in return statement” 20
/*
#include<stdio.h>
int func(int a,int b,int c);
int main()
{
    int x;
    x=func(2,3,4);
    printf("%d\n",x);
    return 0;
}
int func(int a,int b,int c)
{
    return a,b,c;
}
*/    
//“Program to demonstrate parameter passing and arithmetic operations in a function” 21
/*
#include<stdio.h>
void func(int a,int b);
int main()    
{
    int i=5,j=10;
    func(i/2,j%3);
    return 0;
}
void func(int a,int b)
{
    a/=2;
    b--;
    printf("%d\t",a+b);
}
*/
//✅ “Program to demonstrate local and global variables with same name in C” 22
/*
#include<stdio.h>
int a=5;
void func();
int main()
{
   func();
   printf("%d\n",a);
   return 0;
}
void func()
{
    int a=2;
    printf("%d\n",a);
}
*/
//“Program to demonstrate comma operator in return statement in C” 23
/*
#include<stdio.h>   
int func(int x,int y);
int main()
{
    int a=2,b=5;
    a=func(a+b,a-b);
    printf("%d\n",a);
    return 0;
} 
int func(int x,int y)
{
    return x+y,x-y;
}
*/
// STATIC VARIABLE 24
/*
#include<stdio.h>
int func(int k);
int main()
{
    int i=0,k=3;
    i+=func(k);
    i+=func(k);
    i+=func(k);
    printf("%d\n",i);
    return 0;
}  
int func(int k)
{
    static int m=2;
    m=m+k;
    return m;
}  
*/
//Variable Shadowing in C 26
/*
#include<stdio.h>
int main()
{
    int i=9;
    if (i==9)
    {
       int i=25;
    }
    printf("i=%d\n",i);
    return 0;
    
}    
*/
//Function parameter declaration rules in C 26
/*
#include<stdio.h>
void func(int a,int b);
int main()
{
    func(1,2);
    func(3,4);
    return 0;
}
void func(int a,int b)
{
    a++;
    b++;
    printf("%d\n%d\n",a,b);
}
*/
//Static Variable in Function 28
/*
#include<stdio.h>
int func();
int main()
{
    int i;
    for(i=1;i<=6;i++)
    printf("%d",func());
    return 0;
}
int func()
{
    static int k=1;
    k*=2;
    return k;
}
*/
//Static Variable in Function — Retains Value Across Calls 29
/*
#include<stdio.h>
int func(int n);
int main()
{
    printf("%d",func(2));
    printf("%d",func(5));
    printf("%d",func(2));
    return 0;
}
int func(int n)
{
    static int s=0;
    int i;
    for(i=1;i<=n;i++)
    s+=i;
    return s;
}
*/
// rewrite the function func() without using else and variable x Function Calling + Conditional Execution + Return Value 29
/*
#include<stdio.h>
int func(int a,int b);
int f1(int x,int y);
int f2(int x, int y);
int main()
{
    int a,b;
    printf("enter a and b");
    scanf("%d%d",&a,&b);
    printf("%d",func(a,b));
    return 0;
}
int func(int a,int b)
{
    int x;
    if(a==b)
    x=f1(a,b);
    else
    x=f2(a,b);
    return x;
}
int f1(int x,int y)
{
    return x+y;
}
int f2(int x, int y)
{
    return x-y;
}
*/
// rewrite the function func() without using the variable flag Prime Number Check using sqrt() and Static Flag Variable 30
/*
#include<stdio.h>
#include<math.h>
int func(int n);
int main()
{
    int n;
    printf("enter a number");
    scanf("%d",&n);
    printf("%d",func(n));
    return 0;
}
int func(int n)
{
    int i,flag=0;
    for(i=2;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            flag=1;
            break;
        }
    }
    return flag;
}
*/
//Function Declaration vs Function Definition (difference in syntax) 31
/*
#include<stdio.h>

int func(int n)   // ← semicolon hatao
{
    if (n == 39)
    {
        n += 5;
        return n;
    }
    else
        return n;
}

int main()
{
    int x;
    printf("Enter a number: ");
    scanf("%d", &x);
    printf("Result = %d\n", func(x));
    return 0;
}
*/
//Decision Making Using if–else inside a Function 32
/*
#include<stdio.h>
int func(int x,int b)
{
    if(x==5)
    return b+2;
    else if (x>5)
       return b+10;
    else
    return b;
}
int main()
{
    printf("%d\n", func(5, 3));   // x = 5, b = 3
    printf("%d\n", func(7, 3));   // x = 7, b = 3
    printf("%d\n", func(2, 3));   // x = 2, b = 3
    return 0;
}
*/
// Custom function to find absolute value Use of Multiple Functions and Conditional Statements 33
/*
#include<stdio.h>
int myabs(int a)
{
    if (a < 0)
        return -a;
    else
        return a;
}
int func(int a, int b)
{
    a = a - b;
    if (a != 0)
    {
        a++;
        return a;
    }
    else
        return 0;
}

int main()
{
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d%d", &x, &y);

    printf("Absolute of x: %d\n", myabs(x));
    printf("Result of func: %d\n", func(x, y));
    return 0;
}
*/
// return Value Based on Subtraction Result 34
/*
#include<stdio.h>
int func(int a, int b)
{
    a=a-b;
    if(a!=0)
    return a;
    else
    return 0;
}    
int main()
{
    printf("%d\n", func(10, 5));  // a=10, b=5
    printf("%d\n", func(7, 7));   // a=7, b=7
    printf("%d\n", func(4, 9));   // a=4, b=9
    return 0;
}
*/
//
#include <stdio.h>

int reverse(int n)
{
    int rev = 0;
    while (n != 0)
    {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}

int ispalindrome(int num)
{
    if (num == reverse(num))
        return 1;
    else
        return 0;
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (ispalindrome(n))
        printf("%d is a palindrome.\n", n);
    else
        printf("%d is not a palindrome.\n", n);

    return 0;
}
