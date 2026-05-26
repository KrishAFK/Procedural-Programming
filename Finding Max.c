#include <conio.h>
#include <stdio.h>
#include <string.h>

int main()
{
    FILE* fp = fopen ("datasaurus.csv","r");

    if (!fp)
        printf("Cant open file \n");

    else 
    {
        char buffer [1024];
         
        int row=0;
        int column = 0;
        while (fgets(buffer,1024,fp)) 
        {
            column=0;
            row++;
            max=0

            //Splitting the data
            char* value = strtok(buffer,",");

            while (value) 
            {
                if (column==0) 
                {
                    //printf("Dataset :");
                }

                if (column==1) 
                {
                    //printf("\tX : ");
                    if (value)
                    printf("\t");
                }

                if (column==2) 
                {
                    //printf("\tY :");
                    printf("\t");
                }

                printf("%s",value);
                value = strtok(NULL,",");
                column++;

            }

        }
        fclose(fp);
    }
    return 0;
}