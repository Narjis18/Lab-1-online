// Lab 9 - Task 1: Two Dimension Array to store students' marks
#include <iostream>
using namespace std;

int main()
{
    // 1- Declare and fill the 2D array (10 students x 3 quizzes)
    double marks[10][3] = {
        {5,   3.5, 4  },
        {5,   3.5, 4  },
        {4,   3,   2  },
        {3.5, 2.5, 0  },
        {4.5, 2,   1.5},
        {5,   1.5, 3  },
        {4,   1,   3  },
        {3.5, 2,   4  },
        {4,   1,   3  },
        {5,   4,   3  }
    };

    // 2- Average of students' marks in Quiz #1
    double sum = 0;
    for (int i = 0; i < 10; i++)
        sum += marks[i][0];
    cout << "Average of Quiz #1: " << sum / 10 << endl;

    // 3- Average of student #5 in the three quizzes
    sum = 0;
    for (int j = 0; j < 3; j++)
        sum += marks[4][j];
    cout << "Average of student #5: " << sum / 3 << endl;

    // 4- Highest mark in Quiz #2
    double highest = marks[0][1];
    for (int i = 1; i < 10; i++)
        if (marks[i][1] > highest)
            highest = marks[i][1];
    cout << "Highest mark in Quiz #2: " << highest << endl;

    // 5- Average of each student in the three quizzes
    cout << "\nAverage of each student:" << endl;
    for (int i = 0; i < 10; i++) {
        sum = 0;
        for (int j = 0; j < 3; j++)
            sum += marks[i][j];
        cout << "Student #" << i + 1 << ": " << sum / 3 << endl;
    }

    return 0;
}
