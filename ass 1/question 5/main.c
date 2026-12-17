#include <stdio.h>
#include <string.h>
int main()
{ char str1[100], str2[100]; char *source, *destination;
printf("Enter a string: ");
fgets(str1, sizeof(str1), stdin);
str1[strcspn(str1, "\n")] = '\0';
source = str1;
destination = str2;
while(*source != '\0')
{
    *destination = *source;
    source++;
    destination++;
}
*destination = '\0';
printf("Original string = %s\n", str1);
printf("Copied string = %s\n", str2);

return 0;

}
