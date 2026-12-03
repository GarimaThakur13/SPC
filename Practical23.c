// 23. Electricity Bill Using Slab Rates
// Question: Given units consumed: first 100 units Rs 5, next 100 Rs 7, next 100 Rs 10, above 300 Rs 12 per unit; plus Rs 50 fixed charge. Print 'Energy Charge = Rs X' and 'Total Bill = Rs Y'. Example: 150 -> Energy Charge = Rs 850 / Total Bill = Rs 900
// Code:
#include <stdio.h>
int main()
{
    int energy_charges, unit_consumed, total_charge;
    scanf("%d", &unit_consumed);
    if(unit_consumed <= 100){
        energy_charges = unit_consumed * 5;
    }
    else if(unit_consumed <= 200){
        energy_charges = 500 + (unit_consumed - 100) * 7;
    }
    else if(unit_consumed <= 300){
        energy_charges = 1200 + (unit_consumed - 200) * 10;
    }
    else{
        energy_charges = 2200 + (unit_consumed - 300) * 12;
    }
    total_charge = energy_charges + 50;
    printf("Energy Charge = Rs %d\n", energy_charges);
    printf("Total Bill = Rs %d", total_charge);
    return 0;
}
