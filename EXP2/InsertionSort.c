 #include <stdio.h>

  int main() {
      int n, i, j, key;

     
      printf("Enter the number Of Elements: ");
      scanf("%d", &n);

      int roll[n];

      printf("Enter the Elements:\n");
      for (i = 0; i < n; i++) {
          printf("  Element %d: ", i + 1);
          scanf("%d", &roll[i]);
      }

     

      /* Insertion Sort */
      for (i = 1; i < n; i++) {
          key = roll[i];
          j = i - 1;
          while (j >= 0 && roll[j] > key) {
              roll[j + 1] = roll[j];
              j--;
          }
          roll[j + 1] = key;
      }

          printf("  Sorted Array: %d\n", roll[i]);

      for (i = 0; i < n; i++)
          printf("   %d", roll[i]);

      return 0;
  }