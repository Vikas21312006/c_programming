#include <stdio.h>

struct Address
{
	char city[30];
	int pin;
};
struct Employee
{
	int id;
	char name[29];
	struct Address addr;//nested structure
	
};

int main()
{
	struct Employee e1 = {1, "john",{" New York",12345}};
	printf("id %d\n",e1.id);
	printf("name: %s\n",e1.name);
	printf("City: %s\n",e1.addr);
	printf("PIN: %d\n",e1.addr.city);
return 0;
	
}
