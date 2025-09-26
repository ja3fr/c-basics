

int main(void){
char data=100;
printf("the value of data is %d\n",data);
printf("the value of the address of variable is %p\n",&data);
char * pAddress=&data;
char value=*pAddress;
printf("value is: %d\n",value);
*pAddress=50;
printf("the value of data is %d\n",data);
}
