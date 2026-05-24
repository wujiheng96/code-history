#include <stdio.h>
#include <stdlib.h>

void input_data(int *number);
void handle_val(int *number);
void output_data(int *number);

int main()
{
    int x[10];
    
    input_data(x);
    handle_val(x);
    output_data(x);
    
    return 0;
}
void input_data(int *number)
{
    for (int i=0;i<10;i++){
        scanf ("%d",number+i);
    }
}
void handle_val(int *number)
{
    int max=0;
    int min=0;
    for (int i=0;i<10;i++)
    {
        if (*(number+i)>*(number+max)){
            max=i;
        }
        if (*(number+i)<*(number+min)){
            min=i;
        }
    }
    int temp;
    temp=*(number+min);
    *(number+min)=(*number);
    *number=temp;
     temp=*(number+max);
    *(number+max)=*(number+9);
    *(number+9)=temp;
}
void output_data(int *number)
{
    for (int i=0;i<10;i++){
        printf("%d ",*(number+i));
    }
}