#include <stdio.h>

typedef struct {
   int hour;
   int min;
   int sec;
} Time;

Time elapsedTime(Time start, Time end);

int main(void) {
   Time t1 = {0, 0, 0};
   Time t2 = {0, 0, 0};
   Time t3 = {0, 0, 0};
   Time t4 = {0, 0, 0};
   Time elapsed1 = {0, 0, 0};
   Time elapsed2 = {0, 0, 0};

   printf("Enter 1st time in 24-hour format (HH:MM:SS): ");
   scanf("%d:%d:%d", &t1.hour, &t1.min, &t1.sec);

   printf("Enter 2nd time in 24-hour format (HH:MM:SS): ");
   scanf("%d:%d:%d", &t2.hour, &t2.min, &t2.sec);

   printf("Enter 3rd time in 24-hour format (HH:MM:SS): ");
   scanf("%d:%d:%d", &t3.hour, &t3.min, &t3.sec);

   printf("Enter 4th time in 24-hour format (HH:MM:SS): ");
   scanf("%d:%d:%d", &t4.hour, &t4.min, &t4.sec);

   elapsed1 = elapsedTime(t1, t2);
   elapsed2 = elapsedTime(t3, t4);

   printf("\nElapsed time between 1st and 2nd time: %02d:%02d:%02d\n",
          elapsed1.hour, elapsed1.min, elapsed1.sec);

   printf("Elapsed time between 3rd and 4th time: %02d:%02d:%02d\n",
          elapsed2.hour, elapsed2.min, elapsed2.sec);

   return 0;
}

Time elapsedTime(Time start, Time end) {
   Time result = {0, 0, 0};

   int startSeconds = 0;
   int endSeconds = 0;
   int diffSeconds = 0;

   startSeconds = start.hour * 3600 + start.min * 60 + start.sec;
   endSeconds = end.hour * 3600 + end.min * 60 + end.sec;

   if (endSeconds >= startSeconds) {
      diffSeconds = endSeconds - startSeconds;
   }
   else {
      diffSeconds = (24 * 3600 - startSeconds) + endSeconds;
   }

   result.hour = diffSeconds / 3600;
   diffSeconds = diffSeconds % 3600;

   result.min = diffSeconds / 60;
   result.sec = diffSeconds % 60;

   return result;
}