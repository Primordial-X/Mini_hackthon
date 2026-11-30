#include <stdio.h>

struct Student
{
    char name[20];
    long int sap_id;

    int c_attended;
    int maths_attended;
    int ps_attended;
    int physics_attended;

    float c_percentage;
    float maths_percentage;
    float ps_percentage;
    float physics_percentage;
};

int main()
{
    struct Student s;

    // Total classes
    int total_c = 60;
    int total_maths = 60;
    int total_ps = 40;
    int total_physics = 40;

    // Student details
    printf("Enter Student Name: ");
    fgets(s.name, 19, stdin);

    printf("Enter SAP ID: ");
    scanf("%ld", &s.sap_id);

    // Attendance input
    printf("Enter number of C classes attended out of 60: ");
    scanf("%d", &s.c_attended);

    printf("Enter number of Maths classes attended out of 60: ");
    scanf("%d", &s.maths_attended);

    printf("Enter number of Problem Solving classes attended out of 40: ");
    scanf("%d", &s.ps_attended);

    printf("Enter number of Physics classes attended out of 40: ");
    scanf("%d", &s.physics_attended);

    // Calculate attendance percentage
    s.c_percentage = (s.c_attended * 100.0) / total_c;
    s.maths_percentage = (s.maths_attended * 100.0) / total_maths;
    s.ps_percentage = (s.ps_attended * 100.0) / total_ps;
    s.physics_percentage = (s.physics_attended * 100.0) / total_physics;

    // Display student details
    printf("\n----- ATTENDANCE REPORT -----\n");

    printf("Name   : %s\n", s.name);
    printf("SAP ID : %ld\n", s.sap_id);

    // C
    printf("\nC Attendance: %.2f%%\n", s.c_percentage);

    if (s.c_percentage >= 75)
        printf("C: No Problem - Allowed\n");
    else
        printf("C: Attendance Short - Not Allowed\n");

    // Maths
    printf("\nMaths Attendance: %.2f%%\n", s.maths_percentage);

    if (s.maths_percentage >= 75)
        printf("Maths: No Problem - Allowed\n");
    else
        printf("Maths: Attendance Short - Not Allowed\n");

    // Problem Solving
    printf("\nProblem Solving Attendance: %.2f%%\n", s.ps_percentage);

    if (s.ps_percentage >= 75)
        printf("Problem Solving: No Problem - Allowed\n");
    else
        printf("Problem Solving: Attendance Short - Not Allowed\n");

    // Physics
    printf("\nPhysics Attendance: %.2f%%\n", s.physics_percentage);

    if (s.physics_percentage >= 75)
        printf("Physics: No Problem - Allowed\n");
    else
        printf("Physics: Attendance Short - Not Allowed\n");

    return 0;
}
