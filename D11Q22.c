// Q22: Write a program to find profit or loss percentage given cost price and selling price.

#include <stdio.h>
int main()
{
	float costprice, sellingprice;
    	float profit, loss, percentage;

    	// Input cost price and selling price
	printf("Enter the CostPrice: ");
    	scanf("%f", &costprice);
	printf("Enter the SellingPrice: ");
	scanf("%f", &sellingprice);

    	// Check for profit, loss, or no profit-no loss
    	if (sellingprice > costprice)
    	{
        	profit = sellingprice - costprice;
        	percentage = (profit / costprice) * 100;

        	printf("Profit %.0f%% \n", percentage);
    	}
    	else if (sellingprice < costprice)
    	{
        	loss = costprice - sellingprice;
        	percentage = (loss / costprice) * 100;

        	printf("Loss %.0f%% \n", percentage);
    	}
    	else
    	{
        	printf("No Profit No Loss \n");
    	}

    	return 0;
}
