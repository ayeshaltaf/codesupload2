#include <iostream>
#include <string>
using namespace std;

void readMarks(int *marks, int n)
{
    for(int i=0; i<n; i++)
    {
        cout << "Student " << i+1 << ": ";
        cin >> *(marks+i);
    }
}

double average(const int *marks, int n)
{
    int sum = 0;

    for(int i=0; i<n; i++)
        sum += *(marks+i);

    return (double)sum/n;
}

char grade(double avg)
{
    if(avg>=85)
        return 'A';
    else if(avg>=70)
        return 'B';
    else if(avg>=55)
        return 'C';
    else if(avg>=40)
        return 'D';
    else
        return 'F';
}

void topper(const int *marks, int n, int &index, int &score)
{
    score = marks[0];
    index = 0;

    for(int i=1; i<n; i++)
    {
        if(marks[i]>score)
        {
            score = marks[i];
            index = i;
        }
    }
}

void applyGrace(int *mark, int grace)
{
    *mark += grace;

    if(*mark>100)
        *mark = 100;
}

void report(const string &title, const int *marks, int n)
{
    cout << "\n" << title << endl;

    for(int i=0; i<n; i++)
        cout << "Student " << i+1 << ": " << marks[i]
             << " Grade: " << grade(marks[i]) << endl;

    cout << "Average = " << average(marks,n) << endl;
}

int main()
{
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    if(n<=0)
        return 0;

    int marks[n];

    int choice;
    bool entered = false;

    do
    {
        cout << "\n1. Read Marks";
        cout << "\n2. Display Report";
        cout << "\n3. Apply Grace Marks";
        cout << "\n4. Find Topper";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                readMarks(marks,n);
                entered = true;
                break;

            case 2:
                if(entered)
                    report("Student Report",marks,n);
                else
                    cout << "Enter marks first";
                break;

            case 3:
                if(entered)
                {
                    for(int i=0; i<n; i++)
                    {
                        if(marks[i]<50)
                            applyGrace(&marks[i],5);
                    }

                    cout << "Grace marks applied";
                }
                else
                    cout << "Enter marks first";
                break;

            case 4:
                if(entered)
                {
                    int index, score;
                    topper(marks,n,index,score);

                    cout << "Topper = Student " << index+1;
                    cout << "\nScore = " << score;
                }
                else
                    cout << "Enter marks first";
                break;

            case 5:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice";
        }

    }while(choice!=5);

    return 0;
}
