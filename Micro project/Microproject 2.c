#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX 100
#define FNAME"students.dat"
struct student
{
int roll;
char name[30];
float marks;
};
struct student s[MAX];
int n = 0;
void readLine(char str[], int size)
{
if (fgets(str, size, stdin) == NULL)
exit(0);
if (strchr(str, '\n') == NULL)
{ 
int c;
while ((c = getchar()) != '\n' && c != EOF)
;
}
str[strcspn(str, "\n")] = '\0';
}
int readInt(const char msg[])
{
char buf[30];
int x;
while (1)
{
printf("%s", msg);
readLine(buf, sizeof(buf));
if (sscanf(buf, "%d", &x) == 1)
return x;
printf("Enter a valid number.\n");
}
}
float readMarks(void)
{
char buf[30];
float x;
while (1)
{
printf("Enter marks (0-100): ");
readLine(buf, sizeof(buf));
if (sscanf(buf, "%f", &x) == 1 && x >= 0 && x <= 100)
return x;
printf("Invalid marks.\n");
}
}
void load(void)
{
FILE *fp = fopen(FNAME, "rb");
if (fp == NULL)
return;
n = fread(s, sizeof(struct student), MAX, fp);
fclose(fp);
}
void save(void)
{
FILE *fp = fopen(FNAME, "wb");
if (fp == NULL)
{
printf("File cannot be opened.\n");
return;
}
fwrite(s, sizeof(struct student), n, fp);
fclose(fp);
}
int find(int roll)
{
int i;
for (i = 0; i < n; i++)
if (s[i].roll == roll)
return i;
return -1;
}
void add(void)
{
struct student t = {0};
if (n == MAX)
{
printf("Record list is full.\n"); 
return;
}
t.roll = readInt("Enter roll number: ");
if (find(t.roll) != -1)
{
printf("Roll number already exists.\n");
return;
}
printf("Enter name: ");
readLine(t.name, sizeof(t.name));
t.marks = readMarks();
s[n++] = t;
save();
printf("Record added.\n");
}
void show(int i)
{
printf("%-8d %-20s %.2f\n", s[i].roll, s[i].name, s[i].marks);
}
void display(void)
{
int i;
if (n == 0)
{
printf("No records found.\n");
return;
}
printf("%-8s %-20s %s\n", "Roll", "Name", "Marks");
for (i = 0; i < n; i++)
show(i);
}
void search(void)
{
int i = find(readInt("Enter roll number to search: ")); 
if (i == -1)
printf("Record not found.\n");
else
show(i);
}
void update(void)
{
int i = find(readInt("Enter roll number to update: "));
if (i == -1)
{
printf("Record not found.\n");
return;
}
printf("Enter new name: ");
readLine(s[i].name, sizeof(s[i].name));
s[i].marks = readMarks();
save();
printf("Record updated.\n");
}
int main()
{
int ch;
load();
do
{
printf("\n1.Add 2.Display 3.Search 4.Update 5.Exit\n");
ch = readInt("Enter your choice: ");
switch (ch)
{
case 1: add(); break;
case 2: display(); break;
case 3: search(); break;
case 4: update(); break; Programming For Problem Solving Lab
Department of CSE, Vishnu Women’s University, Bhimavaram 86
case 5: printf("Exit\n"); break;
default: printf("Invalid choice.\n");
}
} while (ch != 5);
return 0;
}
