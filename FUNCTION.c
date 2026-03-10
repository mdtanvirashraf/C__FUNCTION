// FUNCTION
#include <stdio.h>
int addnumber(int a, int b); // নিজের তৈঁরি করা প্রোগ্রাম এর নাম উপরে দিয়ে দিতে হবে। এবং কি দরণের নাম্বার দিয়ে দিতে হবে।

int main()
{
    int n1, n2, sum;
    printf("Enter a 1st Number : ");
    scanf("%d", &n1);

    printf("Enter a 2nd Number : ");
    scanf("%d", &n2);
    sum = addnumber(n1, n2);
    printf("Sum= %d", sum);

    return 0;
}
int addnumber(int a, int b) // main এর ভিতর যে প্রগ্রাম আছে তার ভিতরে যে addnumber এর ওই খান থেকে এসে এই জাইগাই আসবে । এই জাইগার কাজ শেষ করে আবার addnumber এর পরের লাইনে ফিরে যাবে।
{
    int result = a + b;
    return result; // এই খানে result এর ভালু main program এর ভিতর যাবে।
}
