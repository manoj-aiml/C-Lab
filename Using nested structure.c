//Using nested structures
#include <stdio.h>
#include <string.h>

typedef struct NAME {
    char first_name[20];
    char mid_name[20];
    char last_name[20];
} NAME;

typedef struct DATE {
    int dd;
    int mm;
    int yy;
} DATE;

typedef struct student {
    NAME name;
    char course[20];
    DATE DOB;
    float fee;
} student;

int main() {
    student stud1;

    strcpy(stud1.name.first_name, "Manoj");
    strcpy(stud1.name.mid_name, "H");
    strcpy(stud1.name.last_name, "J");
    strcpy(stud1.course, "BE");

    stud1.DOB.dd = 10;
    stud1.DOB.mm = 10;
    stud1.DOB.yy = 2008;

    stud1.fee = 32.30;

    printf("Name: %s %s %s\n",
           stud1.name.first_name,
           stud1.name.mid_name,
           stud1.name.last_name);

    printf("DOB: %02d-%02d-%d\n",
           stud1.DOB.dd,
           stud1.DOB.mm,
           stud1.DOB.yy);

    printf("Course: %s\n", stud1.course);

    printf("Fees: %.2f\n", stud1.fee);

    return 0;
}
