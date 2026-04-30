#include <stdio.h>

int main() {
    int n;
    float totalPayrollNet = 0;

    // 1. Get the number of employees first
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        char name[32];
        float basic;

        // 2. Read name and basic salary
        scanf("%s %f", name, &basic);

        // Basic salary must be positive
        if (basic <= 0) continue;

        // 3. Compute Monthly Allowances and Gross
        float HRA = 0.20 * basic;
        float DA = 0.10 * basic;
        float GROSS = basic + HRA + DA;
        float PF = 0.12 * basic;

        // 4. Compute Annual Gross for Tax Purposes
        float annualGross = GROSS * 12;
        float annualTax = 0;

        // 5. Tax Slab Logic (Applied on Annual Gross)
        if (annualGross <= 500000) {
            annualTax = 0;
        } 
        else if (annualGross > 500000 && annualGross <= 1000000) {
            // 10% on portion above 5L
            annualTax = (annualGross - 500000) * 0.10;
        } 
        else {
            // Flat 50,000 for the 5L-10L slab + 20% on portion above 10L
            annualTax = 50000 + (annualGross - 1000000) * 0.20;
        }

        // 6. Monthly Tax and Net Salary
        float monthlyTax = annualTax / 12.0;
        float net = GROSS - PF - monthlyTax;

        // Accumulate total for final output
        totalPayrollNet += net;

        // 7. Print Individual Salary Slip
        // Format: NAME BASIC HRA DA GROSS PF TAX NET
        printf("%s %.2f %.2f %.2f %.2f %.2f %.2f %.2f\n", 
               name, basic, HRA, DA, GROSS, PF, monthlyTax, net);
    }

    // 8. Print Total Payroll Net
    printf("TOTAL PAYROLL NET: %.2f\n", totalPayrollNet);

    return 0;
}