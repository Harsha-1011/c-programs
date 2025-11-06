#include<stdio.h>
struct student{
	char name[15];
	int roll_no;
	char gender;
};
int main(){
struct student s1 = {"harsha",289,'m'},s2;
s2 = s1;
printf("the student details are:\n");
printf("name:%s\nroll_no:%d\ngender:%c\n",s2.name,s2.roll_no,s2.gender);
return 0;
}
