 #include <stdio.h>
 struct student {
    int roll;
    char name [25]
 };
 
 void display (struct student*);
 int main(){
struct student s, *st;
st=&s;
printf("enter name ");
scanf("%s",& st->name); //(*st.name)
printf("enter roll ");
scanf("%d",& st->roll);
display(st);    
return 0;
}

void display( struct student *obj_st){
    printf("your roll number is %d", (*obj_st).roll);
    printf("your name is %s", (*obj_st).name);
}

