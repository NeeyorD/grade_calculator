#include <iostream>
#include <cmath>

int main();
int validMax(std::string string);
double validGrade(std::string string, int max);

int main () {

    int F_max = validMax("final examination");
    double F_grade = validGrade("final examination", F_max);
    int M_max = validMax("midterm examination");
    double M_grade = validGrade("midterm examination", M_max);

    int P1_max = validMax("project 1");
    double P1_grade = validGrade("project 1", P1_max);

    int P2_max = validMax("project 2");
    double P2_grade = validGrade("project 2", P2_max);

    int P3_max = validMax("project 3");
    double P3_grade = validGrade("project 3", P3_max);

    int P4_max = validMax("project 4");
    double P4_grade = validGrade("project 4", P4_max);

    int P5_max = validMax("project 5");
    double P5_grade = validGrade("project 5", P5_max);

    double F_100 = (F_grade/F_max) * 100;
    double M_100 = (M_grade/M_max) * 100;
    double P1_100 = (P1_grade/P1_max) * 100;
    double P2_100 = (P2_grade/P2_max) * 100;
    double P3_100 = (P3_grade/P3_max) * 100;
    double P4_100 = (P4_grade/P4_max) * 100;
    double P5_100 = (P5_grade/P5_max) * 100;

    //weighted average for exams
    M_100 = std::max(F_100, M_100);

    double E_100 = 0.75 * F_100 + 0.25 * M_100;
    
    //weighted average for projects
    P1_100 = std::max(P1_100, F_100);
    P2_100 = std::max(P2_100, F_100);
    P3_100 = std::max(P3_100, F_100);
    P4_100 = std::max(P4_100, F_100);
    P5_100 = std::max(P5_100, F_100);

    double P_100 =  0.2*P1_100 + 0.2*P2_100 + 0.2*P3_100 + 0.2*P4_100 + 0.2*P5_100;

    double finalGrade{};

    if (E_100 <= 40) {
        finalGrade = E_100;  
    } else if (E_100 >= 60) {
        finalGrade = 0.5*F_100 + (1.0/6.0) * M_100 + (1.0/3.0) * P_100;
    } else {
        finalGrade = (-1.0/60.0) * E_100 * E_100 + (5.0/3.0) * E_100 + (1.0/60.0) * P_100 * E_100 - (2.0/3.0) * P_100;
    }

    std::cout << "Final Grade: " << std::round(finalGrade + 1e-12);
    return 0;
}

int validMax(std::string string) {
    double maxGrade{};

    while (true) {
        std::cout << "Enter maximum grade on the " << string << ": ";
        std::cin >> maxGrade;
        if (maxGrade > 0 && maxGrade == std::round(maxGrade)) {
            break;
        }
    }

    return maxGrade;
}

double validGrade(std::string string, int max) {
    double achievedGrade{};
        while (true) {
            std::cout << "Enter your grade on the " << string << ": ";
            std::cin >> achievedGrade;

            if (achievedGrade >= 0 && achievedGrade <= max) {
                break;
            }
        }

    return achievedGrade;
}