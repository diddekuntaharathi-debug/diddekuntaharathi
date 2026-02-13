#include <stdio.h>
#include <string.h>
struct student
{
	int roll;
	char name[20];
	float marks;
	char grade;
};
int main()
{
	struct student s2;
	s2.roll =101;
	strcpy(s2.name,"Harathi");
	s2.marks =99.2;
	s2.grade ='A';
	struct student s3;
    s3.roll =103;
	strcpy(s3.name,"anuradha");
	s3.marks =93.2;
	s3.grade ='A';
	printf("\n student roll number =%d \n student name =%s \n student marks =%.2f \n student grade =%c ",s2.roll,s2.name,s2.marks,s2.grade);
	printf("\n student roll number =%d \n student name =%s \n student marks =%.2f \n student grade =%c ",s3.roll,s3.name,s3.marks,s3.grade);
	return 0;
}
