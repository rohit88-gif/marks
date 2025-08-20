

int main()
{
	int marks;
	
	printf("enter the marks");
	scanf("%d",&marks);
	
	if(marks>75)
	{
		printf("distinction");
	}
	else if(marks>65)
	{
		printf("first class");
	}
	else if(marks>55)
	{
		printf("second class");
	}
	else if(marks>=40)
	{
		printf("pass class");
	}
	else
	{
		printf("it is fail");
	}
}