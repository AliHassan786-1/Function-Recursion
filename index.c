#include <stdio.h>

// Declaration of functions
void iran();
void pakistan();

int sum(int a,int b);

// print a table
void TablePrint(int n);

// print the GST
void CalculatePrice(float value);

//Recurtion Function
void helloW(int count);

int sum(int n);

int sum(int n);

// Celsius convert to Farnheight 

float convertTemp(float temp);

int main()
{
    //Call Function

    // Celsius convert to Farnheight 
    float result = convertTemp(37);
    printf("Celsius Result is : %f" ,result);


    // Recurtion Funtion
    int result = sum(5);
    printf("Sum is: %d\n", result);

     int result = sum(4);
    printf("Sum is: %d\n", result);

    helloW(5);

    // print the GST
    float value = 100.0;
    CalculatePrice(value);
    printf("Value is :  %f\n",value);


    int a,b;
    printf("Enter a First Number : ");
    scanf("%d",&a);
    printf("Enter a Second Number : ");
    scanf("%d",&b);

    int s = sum(a,b);
    printf("Sum of : %d\n",s);

    // print a table
    int n;
    printf("Enter a Number : ");
    scanf("%d",&n);

    TablePrint(n); // Argument/Actual Perameter



    printf("If you are an Iranian press I, or if you are Pakistani press P: ");
    char ch;
    scanf(" %c", &ch);

    if (ch == 'i' || ch == 'I')
    {
        iran();
    }
    else if (ch == 'p' || ch == 'P')
    {
        pakistan();
    }
    else
    {
        printf("Invalid choice.\n");
    }

    return 0;
}

// Definition of functions

// Celsius convert to Farnheight 

float convertTemp(float temp){

    float far = temp * (9.0/5.0) + 32;
    return far;
}

//Recurtion Function

int sum(int n){
    if(n == 0){
        return 1;
    }
    int sumNn = sum(n-1);
    int sumA = sumNn * n;
    return sumA;

}

int sum(int n){
    if(n == 0){
        return 0;
    }
    int sumNn = sum(n-1);
    int sumA = sumNn + n;
    return sumA;
}


void helloW(int count){
    if(count == 0){
        return;
    }
    printf("Hello World : \n");
    helloW(count-1);
}

// print the GST
void CalculatePrice(float value){
    value = value + (0.18 * value);
    printf("Final GST is :  %f\n",value);
}

// print a table
void TablePrint(int n){//Perameter/Formal parameter
    for(int i = 1; i <= 10; i++){
        printf("%d x %d = %d\n", n, i, n * i);
    }
}



int sum(int x,int y){
    return x + y;
}

void iran()
{
    printf("you are a Iranien\n");
}

void pakistan()
{
    printf("You'r a Pakistan\n");
}