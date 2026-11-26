#include <stdio.h>

int main() {
    char student[50];
    int mobile_no;
    int Enrollment_no;
    int Room_no;
    int year;
    char branch_name[30];
    int roll_no;
    int choice;





    do {
        printf("\n-------Student Hostel Management System-------\n");
        printf("1.  Add student\n");
        printf("2.  View student details\n");
        printf("3.  Search student\n");
        printf("4.  Update student details\n");
        printf("5.  Delete Student\n");
        printf("6.  Student Room no\n");
        printf("7.  Fees Status\n");
         
        printf("Enter your student name:\n");
        scanf("%d", &student);

        
        switch(choice)
         
            case 1:
              
                printf("\nEnter student enrollmnt no:");
                scanf("%d", &Enrollment_no);

                printf("Enter the student name:\n");
                scanf("%c", &student);

                printf("Enter Mobile no:\n");
                scanf("%d", &mobile_no);

                printf("Allot Room no:\n"); 
                scanf("%d", &student_room_no);

                printf("Enter branch name:\n");
                scanf("%c",&branch_name);

                printf("Enter year:\n");
                scanf("%d", &year);

                
                printf("Student added successfully.\n");

                break;



              case 2:
              
              if (roll_no ==0) 
                printf("\n  No student record available\n");
                int name;
                int Alloted_Room_no;


               else{
                printf("\n Roll_number :%d\n", roll_no);
                printf("\nName : %d\n", Name);
                printf("\n Alloted_Room_no = %d\n" , Alloted_Room_no);
                printf("\nMobile no. = %d\n", mobile_no);
                printf("\nsection = %c\n", section);
                printf("\nyear = %s\n", year);
                printf("\nDepartnment = %c\n", deapartnment );

              
              }

              break;


              case 3:
              int search_roll;

              printf("Enter roll_no to search student ");
              scanf("%d", &search_roll);


              if(search_roll == roll_no && roll_no =0)
              {
                printf("\nstudent found\n");
                printf("roll_no =%d\n" , roll_no);
                printf("student name = %c\n" , student_name);
                printf("Room_no = %d\n", Room_no);
                printf("Mobile_no = %d\n", mobile_no);
                printf("branch_name = %c\n", branch_name);
                printf("year = %d\n", year);


              } else {
                printf("\nstudent not found check the details again\n");

            }
            break;


            case 4: {
              int newMobile_no;
              char new_branch[30];
              int newEnrollment_no;
              int new_room_no;


              printf("Enter newMobile_no:");
              scanf("%d", &newMobile_no);

              printf("Enter new_branch:");
              scanf("%c", &new_branch); 
               
              printf("Enter newEnrollment_no:");
              scanf("%d", &newEnrollment_no);

              printf("Enter new_room_no:");
              scanf("%d", &new_room_no);

              printf("Student details updated successfully.\n");

            }
               break;
               
               case 5:

               printf("Delete the selected student\n");

               break;

               case 6:

               printf("Program existed.\n");

               break;


               default:

               printf("Invalid choice. Please try again.\n");

         

         return 0;
}