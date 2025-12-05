#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) 
{
	int employee_num = 0; //Declaring variables
	int employee_id = 0;
	float hourly_rate = 0.0;
	float hours_worked = 0.0;
	float overtime_hours = 0.0;
	float withholding_tax = 0.0;
	float gross_pay = 0.0;
	float net_pay = 0.0;

	printf( "Enter the number of employees: " ); //Input for the number of employees
	scanf( "%d", &employee_num );	
		
	for (int i = 0; i < employee_num; i++) //Loop for however many employees there are
	{
		printf( "Enter the employee ID number: " ); //Input for employee ID number
		scanf( "%d", &employee_id );
	
		printf( "What is the hourly pay rate?: " ); //Input for hourly pay rate
		scanf( "%f", &hourly_rate );
	
		printf( "How many hours did they work in the week?: " ); //Input for hours worked in week
		scanf( "%f", &hours_worked );

		if (hours_worked > 40.0)
		{
			overtime_hours = hours_worked - 40.0;
			gross_pay = (40.0 * hourly_rate) + (overtime_hours * hourly_rate * 1.5); //Calculates gross pay with overtime
		}
		else
		{
			gross_pay = hours_worked * hourly_rate; // Calculates gross pay without overtime
		}
		
		withholding_tax = gross_pay * 0.03525; // Calculates withholding tax
		net_pay = gross_pay - withholding_tax; // Calculates net pay
		
		printf( "\nEmployee ID Number: %d\n", employee_id); //Outputs for assignment - Employee ID number, Hours worked, Gross pay, Withholding tax, and Net pay
		printf( "Hours worked: %.2f\n", hours_worked);
		printf( "Gross pay: $%.2f\n", gross_pay);
		printf( "Withholding tax: $%.2f\n", withholding_tax);
		printf( "Net pay: $%.2f\n", net_pay);
	}
	
	return 0;
}

