#include <stdio.h>
#include <string.h>
#include <cstdlib>


const char STUDENT_COUNT = 13;
const int COUNT_FLAGS = 33;
const int USER_INFO_SIZE = 1024;


struct Student {
    int id;
    char fullName[256];
    int flags[COUNT_FLAGS];
};


const char *fileNames[STUDENT_COUNT] = {"student-1.txt", "student-2.txt", "student-3.txt", "student-4.txt", "student-5.txt", "student-6.txt", "student-7.txt", "student-8.txt", "student-9.txt", "student-10.txt", "student-11.txt", "student-12.txt", "student-13.txt"};

const char *fieldNames[COUNT_FLAGS] = {"liveInGomel", "outOfTown", "benefitsChernobyl", "foreignCitizen", "paidEducation", "freeEducation", "largeFamilyThreeChildren", "singleParentFamily", "orphansInProvisionUniversity", "orphansOfMilitaryPersonnel", "disabledChild", "disabledPersonGroupOne", "disabledPersonGroupTwo", "disabledPersonGroupThree", "married", "spouseStudentGSUHasChildren", "spouseStudentGSUNoneChildren", "spouseStudentSecondUVOHasChildren","spouseStudentSecondUVONoneChildren", "spouseNoneStudentHasChildren", "spouseNoneStudentNoneChildren", "hasChildrenNotMarried", "liveInDormitoryPaidEducation", "liveInDormitoryFreeEducation", "liveInDormitoryOrphans", "liveInDormitoryDisabled", "liveInDormitoryBenefitsChernobyl", "liveInDormitoryLargeFamily", "liveInDormitoryForeignCitizen", "achievementsInSportsScienceStudiesCreativity", "memberBRSM", "unionMember", "participationInStudentSelfGovernment"};


int main () {
    struct Student students[STUDENT_COUNT]{};
    FILE *studentFile = NULL;
    char userInfo[USER_INFO_SIZE];
    int totals[COUNT_FLAGS]{};
    
    int fieldNamesSize =  sizeof(fieldNames) / sizeof(fieldNames[0]);

for (int i = 0; i < STUDENT_COUNT; i++) {

       studentFile = fopen(fileNames[i], "r");
       
       if (studentFile == NULL) {
        printf("File not found");
        return 1;
       }

       while (fgets(userInfo,sizeof(userInfo),studentFile)) {
           char *key = strtok(userInfo, "=");
           char *value = strtok(NULL, "=");
    
           if(key != NULL && value != NULL) {
               value[strcspn(value, "\r\n")] = '\0';
                students[i].id = i + 1;


               if (strcmp(key, "fullName") == 0) {
               snprintf(students[i].fullName, sizeof(students[i].fullName), "%s", value);
               }
               
               for(int j = 0; j < fieldNamesSize; j++) {

                   
                   if (strcmp(key,fieldNames[j]) == 0) {
                       students[i].flags[j] = std::atoi(value);
                    }
                    
                }
            } 
        }
        
        fclose(studentFile);
    }

    for(int i = 0; i < STUDENT_COUNT; i++) { 
        for (int j = 0; j < fieldNamesSize; j++) {
          if(students[i].flags[j] == 1) {
            totals[j]++;
          }
        }
    }
    


   FILE *laTexTemplateFile = NULL;
   FILE *laTexFile = fopen("table1.tex", "w");
   char tableTemplate[1024];

   laTexTemplateFile = fopen("table1_template.tex", "r");
   

   if (laTexTemplateFile == NULL || laTexFile == NULL) {
    printf("File not found");
    return 1;
   }




   while (fgets(tableTemplate, sizeof(tableTemplate), laTexTemplateFile)) {
       if (strstr(tableTemplate, "{{studentRows}}")) { 
               for (int i = 0; i < STUDENT_COUNT; i++) {

                if (students[i].id == 11) {
                   fprintf(laTexFile, "\\end{tabular} \n \\newpage \n \\noindent\\begin{tabular}{|N|F|*{33}{C|}} \n \\tablehdr \n ");
                }
              
                 

               fprintf(laTexFile, "%d & %s", students[i].id, students[i].fullName);
               
               for(int j = 0; j < fieldNamesSize; j++) {
    
                  fprintf(laTexFile, "&");
    
                  if (students[i].flags[j] == 1) {
                    fprintf(laTexFile, "1");
                  } else {
                    fprintf(laTexFile, "0");
                  }
               }
               
             fprintf(laTexFile, "\\\\ \\hline\n");
            }

            fprintf(laTexFile, "& \\textbf{ВСЕГО:} ");

            for (int i = 0; i < COUNT_FLAGS; i++) {
                fprintf(laTexFile, "&");

                fprintf(laTexFile, "%d", totals[i]);
            }

            fprintf(laTexFile, "\\\\ \\hline\n");



    
           } else {
               fprintf(laTexFile, "%s", tableTemplate);
            }
     }
    
    fclose(laTexTemplateFile);
    fclose(laTexFile);
    

    FILE *laTexTemplateFile_2 = NULL;
    FILE *laTexFile_2 = fopen("table2.tex", "w");
    char tableTemplate_2[1024];

    laTexTemplateFile_2 = fopen("table2_template.tex", "r");

    if (laTexTemplateFile_2 == NULL || laTexFile_2 == NULL) {
    printf("File not found");
    return 1;
   }

  while (fgets(tableTemplate_2, sizeof(tableTemplate_2), laTexTemplateFile_2)) {
   int foundMarker  = 0;

   for (int i = 0; i < fieldNamesSize; i++) {
       const char *marker = fieldNames[i];
       char *position = strstr(tableTemplate_2, marker);
   
       if (position != NULL) {
           *position = '\0';
            
           
           
           fprintf(laTexFile_2, "%s", tableTemplate_2);
           fprintf(laTexFile_2, "%d", totals[i]);
           fprintf(laTexFile_2, "%s", position + strlen(marker));

          
           foundMarker = 1;
           break;
       } 


    }

    if (foundMarker == 0) {
        fprintf(laTexFile_2, "%s", tableTemplate_2);
    }
}


   fclose(laTexTemplateFile_2);
   fclose(laTexFile_2);

}