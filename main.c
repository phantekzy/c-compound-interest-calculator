#include <math.h>
#include <stdio.h>

int main() {
  // Variable
  double principal = 0.0;
  double rate = 0.0;
  int years = 0;
  int timesCompounded = 0;
  double total = 0.0;
  char currency = '$';

  printf("--- Compound Interest Calculator ---\n");

  // Principal
  printf("Enter the principal amount (P): ");
  scanf(" %lf", &principal);

  // Interest Rate
  printf("Enter the annual interest rate (%%): ");
  scanf(" %lf", &rate);
  double decimalRate = rate / 100;

  // Time Input
  printf("Enter the number of years (t): ");
  scanf(" %d", &years);

  // Compounding Frequency
  printf("Times compounded per year (n): ");
  scanf(" %d", &timesCompounded);

  // Total Calculation: A = P(1 + r/n)^(nt)
  total = principal *
          pow(1 + (decimalRate / timesCompounded), (timesCompounded * years));

  printf("\n--- Results ---\n");
  printf("Initial Investment: %c%.2lf\n", currency, principal);
  printf("Interest Rate:      %.2lf%%\n", rate);
  printf("Duration:           %d years\n", years);
  printf("-------------------------------\n");
  printf("Final Balance:      %c%.2lf\n", currency, total);
  printf("Interest Earned:    %c%.2lf\n", currency, total - principal);
  printf("-------------------------------\n");

  return 0;
}
