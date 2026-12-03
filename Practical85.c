// 85. Factorial of a number
// Question: Complete the function long fact(int n) returning n!; main reads n and prints fact(n).
// Code:
long fact(int n) {
  // Write your code here
    long fact =1;
    for(int i = 1; i <= n; i++){
        fact = fact * i;
    }
    return fact;
}
int main()
{
   int n;
   scanf("%d",&n);
   printf("%ld", fact(n));
}
