 #include <stdio.h>

  int main() {
      int n, i, j, temp;

      
      printf("Enter the number Of Array : ");
      scanf("%d", &n);

      int roll[n];

      printf("Enter the Elements :\n");
      for (i = 0; i < n; i++) {
          printf("  Element  %d: ", i + 1);
          scanf("%d", &roll[i]);
      }

     
      
      for (i = 0; i < n - 1; i++) {
          for (j = 0; j < n - 1 - i; j++) {
              if (roll[j] > roll[j + 1]) {
                  temp = roll[j];
                  roll[j] = roll[j + 1];
                  roll[j + 1] = temp;
              }
          }
      }

       printf("  Sorted Array ");
      for (i = 0; i < n; i++)
          printf(" %d", roll[i]);

      return 0;
  }
