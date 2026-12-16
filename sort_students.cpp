#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

int main()
{
    const int SIZE = 5;
    const int NAME_WIDTH = 12;
    const int ID_WIDTH = 10;
    const int GPA_WIDTH = 8;
    std::string names[SIZE];
    int ids[SIZE];
    double gpas[SIZE];

    std::fstream input("student.txt", std::ios::in);
    if (!input.is_open())
    {
        std::cerr << "Error: could not open student.txt for reading.\n";
        return 1;
    }

    for (int index = 0; index < SIZE; index++)
    {
        if (!(input >> names[index] >> ids[index] >> gpas[index]))
        {
            std::cerr << "Error: student.txt must contain five complete records.\n";
            return 1;
        }
    }
    input.close();

    // Bubble sort: every swap moves all three fields together.
    for (int pass = 0; pass < SIZE - 1; pass++)
    {
        int comparison_limit = SIZE - 1 - pass;
        for (int index = 0; index < comparison_limit; index++)
        {
            int next = index + 1;
            if (names[index] > names[next])
            {
                std::string temporary_name = names[index];
                names[index] = names[next];
                names[next] = temporary_name;

                int temporary_id = ids[index];
                ids[index] = ids[next];
                ids[next] = temporary_id;

                double temporary_gpa = gpas[index];
                gpas[index] = gpas[next];
                gpas[next] = temporary_gpa;
            }
        }
    }

    std::fstream output("sorted_student.txt", std::ios::out);
    if (!output.is_open())
    {
        std::cerr << "Error: could not open sorted_student.txt for writing.\n";
        return 1;
    }

    output << std::left << std::setprecision(15);
    for (int index = 0; index < SIZE; index++)
    {
        output << std::setw(NAME_WIDTH) << names[index]
               << std::setw(ID_WIDTH) << ids[index]
               << std::setw(GPA_WIDTH) << gpas[index] << '\n';
    }
    output.close();
    if (output.fail())
    {
        std::cerr << "Error: could not finish writing sorted_student.txt.\n";
        return 1;
    }

    std::cout << "Sorted five records into sorted_student.txt.\n";
    return 0;
}
