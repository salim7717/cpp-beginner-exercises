#include <iostream>
#include <string>
using namespace std;
/*
int readnumber()
{
    int num;
    cout << "enter number : ";
    cin >> num;

    return num;

}
void printnumber(int num)
{
    int resault;
    resault = num % 2;

    if ( resault == 0)
    {
        cout << "your number is even ";
    }
    else cout << "your number is odd ";
}

int main()
{
    
    printnumber(readnumber());
}
*/
/*
struct lnfo
{
    int Age;
    bool Driver;
    bool oas;
};

lnfo read_lnfo()
{
    lnfo read;
    cout << "Enter your age : ";
    cin >> read.Age;

    cout << "Do you have Driver enter  if yes enter 1 if no enter 0 : ";
    cin >> read.Driver;

    cout << "Do you have oas enter  if yes enter 1 if no enter 0 : ";
    cin >> read.oas;

    return read;
   
}

void print_lnfo(lnfo read)
{
    if (read.Age >= 21 && read.Driver || read.oas)
    {
        cout << " \n Hierd \n ";
    }
    else cout << " \n Rigected \n ";
}

int main()
{

    print_lnfo(read_lnfo());

        return 0;
}
*/
/*
struct stname
{
    string firstname;
    string lastname;
};

stname readlnfo()
{
    stname read;

    cout << " enter first name : ";
    cin >> read.firstname;

    cout << "enter last name : ";
    cin >> read.lastname;

    return read;
}

string fallname(stname read)
{
    string fallname = read.firstname + " " + read.lastname;

    return fallname;
}

void print_name(string fallname)
{
    cout << fallname;
}

int main()
{
    print_name(fallname(readlnfo()));
}
*/

/*
void read_numbers(int& num1, int& num2 ,int& num3)
{
     
    
    cout << " Enter  number 1 : ";
    cin >> num1;

    cout << " Enter number 2 : ";
    cin >> num2;

    cout << " Enter number 3 : ";
    cin >> num3;

}

int chicknumber(int num1, int num2, int num3)
{
    if (num1 > num2 && num1 > num3)
        return num1;

    else if (num2 > num1 && num2 > num3)
        return num2;
    else
        return num3;
}

void print_largnumber(int num1, int num2, int num3)
{
    cout << "larg number is : " << chicknumber(num1, num2, num3);
}
int main()
{
    int num1, num2, num3;
    read_numbers(num1, num2, num3);
    print_largnumber(num1, num2, num3);
}
*/

/*
void ReadSize(float& A, float& B)
{
    
    
        cout << "Enter size 1 : ";
        cin >> A;

        cout << "Enter size 2 : ";
        cin >> B;
        while (A < 0 || B < 0)
        {
            cout << "Error Enter postiv number ";

            cout << "Enter size 1 : ";
            cin >> A;

            cout << "Enter size 2 : ";
            cin >> B;

        }
   
    

}

float opertion(float sa, float se)
{
    float Area;
    Area = 0.5 * sa * se;

    return Area;
}

void print(float t)
{
    cout << "your square is : " << t;
}

int main()
{
    float A, B;
    ReadSize(A, B);
    print(opertion(A, B));


}
*/
/*
float ReadSize()
{
    float si;

    cout << "Enter size of shaps : ";
    cin >> si;

    return si;
}


float opertion(float se)
{
    float PI = 3.14;

    return ((se * 2) * PI) / 4;
};

void Printsize(float Area)
{
    cout << "your shape is : " << Area;
}

int main()
{
    Printsize(opertion(ReadSize()));

        
}
*/
/*
float ReadSize()
{
    float size;
    cout << "Enter the size : ";
    cin >> size;

        return size;
}
float opertion(float size)
{
    float PI = 3.14;
    return pow(size, 2) / (4 * PI);
}
void PrintOpertion(float area)
{
    cout << "the area is : " << area;
}

int main()
{
    PrintOpertion(opertion(ReadSize()));
}
*/
/*
struct number
{
    int num1;
    int num2;
    char a;
};

number enter()
{
    number Add;
    cout << " please enter first number : ";
    cin >> Add.num1;

    cout << "please enter secund number : ";
    cin >> Add.num2;

    cout << " enter the opertion +,-,/,* : ";
    cin >> Add.a;

    return Add;

}

int opertaion(number Add)
{
   
    switch (Add.a)
    {
    case '+':
        return Add.num1 + Add.num2;

    case '-':  
        return Add.num1 - Add.num2;

    case '/': 
        return Add.num1 / Add.num2;

    case '*': 
        return Add.num1 * Add.num2;

    default:
            return Add.num1 + Add.num2;
            
    }


}

int main()
{
    
    cout << opertaion(enter());

    return 0;
}
*/

int Read_number(string massge)
{
    int hour;
    cout << " Enter a number: " << massge;
    cin >> hour;

    return hour;
}

void opertaion(float a)
{
    float w, d;
    w = a / 168;
    d = a / 24;
    cout << " weaks = " << w << endl;
    cout << " days  = " << d << endl;
}
int main()
{
    int NumberOfDay = Read_number("Of Hour");
    opertaion(NumberOfDay);
}

















             