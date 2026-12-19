#include <stdio.h>

int main(void) {
   int lights[101] = {0};   // 0 = off, 1 = on
   int flips[101] = {0};    // counts how many times each room is flipped
   int step, room;
   int maxFlips = 0;

   // Go through steps 1 to 100
   for (step = 1; step <= 100; step++) {
      for (room = step; room <= 100; room += step) {

         // flip the switch
         if (lights[room] == 0) {
            lights[room] = 1;
         } else {
            lights[room] = 0;
         }

         flips[room]++;
      }
   }

   // Print rooms that are ON
   printf("Rooms with lights ON:\n");
   for (room = 1; room <= 100; room++) {
      if (lights[room] == 1) {
         printf("%d ", room);
      }
   }
   printf("\n\n");

   // Description of pattern
   printf("Pattern explanation:\n");
   printf("Only perfect square rooms stay ON.\n");
   printf("These are: 1 4 9 16 25 36 49 64 81 100\n");
   printf("This happens because those numbers get flipped an odd number of times.\n\n");

   // Find max flips
   for (room = 1; room <= 100; room++) {
      if (flips[room] > maxFlips) {
         maxFlips = flips[room];
      }
   }

   // Print extra credit info
   printf("Extra Credit:\n");
   printf("Room(s) flipped the most (%d times): ", maxFlips);
   for (room = 1; room <= 100; room++) {
      if (flips[room] == maxFlips) {
         printf("%d ", room);
      }
   }
   printf("\n");

   return 0;
}