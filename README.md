
Project 1 specifications
September 2025
1 Overview and purpose
This project involves implementing a program that calculates your course grade. It begins by prompting
you to input your grades for each project and then computes your final grade accordingly. Each project’s
maximum grade must be entered along with the grade achieved. Both values undergo validation: the
maximum grade must be a positive integer, and the achieved grade must be between 0 and the maximum
grade.
Similar calculations are commonplace in engineering applications:
1. Online banking: Withdrawals and transfers require positive amounts and must be to dollars and cents.
They cannot exceed the current balances, possibly including an overdraft limit.
2. Mars Rover Operations: Rovers like nasa’s Mars rovers (e.g., Curiosity, Perseverance) receive com-
mands from Earth for movements, experiments, and data collection. Input validation ensures that
commands for movement distances, instrument operations, and data transmission are accurate and
within operational limits to avoid risks in the Martian environment.
3. Temperature Monitoring: In industrial settings or scientific experiments, sensors are used to measure
temperatures. Software systems may need to verify that temperature inputs fall within specified
operational ranges, ensuring accurate responses and calculations based on these measurements.
4. Autonomous Vehicles: Self-driving cars and autonomous drones rely heavily on accurate sensor data
and input validation. Inputs from sensors (e.g., cameras, LIDAR, radar) are validated to ensure they
are reliable and within expected ranges before decisions are made (e.g., steering, speed adjustments,
obstacle avoidance).
Although these systems are significantly more complex, they all start with input validation followed by
appropriate calculations—exactly what you’ll practice in this initial project.
1
2 Project description
The course components consist of
1. A mid-term examination.
2. A final examination.
3. Five projects.
The maximum grade in each component will be given as an integer greater than zero. The grade achieved
may be a real number but must be between zero and the maximum grade. For example, you may achieve a
grade of 37.25 out of 40 on the mid-term examination and a grade of 75.4 out of 90 on the final examination.
2.1 Entering the grades
You will first ask the user for what the maximum grade in each component is and then what the achieved
grade in that component was, in the order:
1. The final examination.
2. The mid-term examination.
3. The projects in the order 1, 2, 3, 4 and 5.
For each of these, in the order above, you will first print text that prompts the user to enter the maximum
grade in that component, and then print text that prompts the user to enter the achieved grade in that
component. Each time you prompt the user for input, you will make sure that it is valid, and if it is not,
you will repeat that prompt until the user enters a valid input:
• The maximum grade in each component must be a positive integer1 If the user enters a maximum
grade of 0, −3 or 5.43, you will repeat the prompt. Be sure to read the tricks and tips section below
to see how to determine if a value assigned to a double is an integer.
• The achieved grade in each component must be a value between 0 and the maximum grade inclusively2
If the grade is either negative or greater than the maximum grade, you will repeat the prompt.
Your program will print the string "Final grade: " followed by a single integer as output: that integer
being the calculated grade.
2.2 Supremacy of the final examination
Second, you will calculate each of your grades out of 100, so therefore, you will calculate
F100 = 100 F
Fmax
, M100 = 100 M
Mmax
, P1,100 = 100 P1
P1,max
, . . . , P5,100 = 100 P5
P5,max
Next, if any of these grades are less than F100, you will replace that grade with the value of F100.
10 is neither positive nor negative, so the “positive integers” refer to 1, 2, 3, 4, . . .. If you want to include 0, you should refer
to the “non-negative integers.”
2To say that a value is “between a and b inclusively” says that the values a and b are allowed. If you were told a value was
“between 2 and 10 exclusively,” then the value could be 2.01 or 9.999, but the value cannot be exactly equal to either 2 or 10.
2
2.3 Examination weighted average
Let Mmax and Fmax be the maximum grades in both the mid-term and final examinations and let M100 and
F100 be your achieved grades in those two examinations. First, you will create a weighted average3 of your
mid-term and final grades: E100 = 3
4 F100 + 1
4 M100. Because both grades F100 and M100 out of 100, then so
too must E100.
2.4 Calculating the project grade
The project grade is the average of the five projects, so
P100 = P1,100 + P2,100 + P3,100 + P4,100 + P5,100
5
= 0.2P1,100 + 0.2P2,100 + 0.2P3,100 + 0.2P4,100 + 0.2P5,100.
Because each project grade Pk,100 is out of 100, then so too must the average of these five projects.
2.5 Final grade calculation
Finally, your final grade calculation will depend on your examination grade E100:
1. If E100 ≤ 40, your final grade is E100.
2. If E100 ≥ 60, your final grade will be 2
3 E100 + 1
3 P100. You may remember that E100 = 1
4 M100 + 3
4 F100, so
this calculation is equal to 2
3
( 3
4 F100 + 1
4 M100
) + 1
3 P100 = 1
2 F100 + 1
6 M100 + 1
3 P100. You may remember
that 1
2 + 1
6 + 1
3 = 1.
3. Otherwise, you will see that 40 < E100 < 60. In this case, the weight of the projects increases linearly
from 0 if your examination grade was 40 and 1
3 if your examination grade was 60. Here is how we get
there:
• You will see that the formula E100−40
20 has a value of 0 if E100 = 40 and a value of 1 if E100 = 60.
This is a linear polynomial that interpolates (40, 0) and (60, 1).
• Thus, 1
3
E100 −40
20 has a value of 0 if E100 = 40 and a value of 1
3 if E100 = 60. This is a linear
polynomial that interpolates (40, 0) and (60 1
3 ).
• Thus, 1 − 1
3
E100 −40
20 has a value of 1 if E100 = 40 and a value of 2
3 if E100 = 60. This is a linear
polynomial that interpolates (40, 1) and (60, 2
3 ).
• Thus, the final grade will be P100 1
3
E100 −40
20 + E100
(1 − 1
3
E100 −40
20
). If you expand this out, you
will get the formula on the course syllabus: − 1
60 E2 + 5
3 E100 + 1
60 P100E100 − 2
3 P100.
In all cases, we will round the final grade to the closest integer, and if the final grade is exactly 0.5, we will
round up, so 89.5 will be rounded up to 90. See the “tricks and tips” topic on rounding below. The final
grade will be printed as the string "Final grade: " followed by the rounded final grade as an integer. Be
sure to read the tricks and tips section below describing how to round.
Notice: If your examination weighted average is equal to 40, both the first and third formulas give exactly
the same result. Similarly, if your examination weighted average is equal to 60, both the second and third
formulas give the same result.
3The “average” of four numbers is x1 +x2+x3+x4
4 = 0.25x1 + 0.25x2 + 0.25x3 + 0.25x4. A “weighted average” is any such
linear combination where the sum of the coefficients equals one. For example, 0.1x1 + 0.2x2 + 0.3x3 + 0.4x4 and 0.7x1 + 0.2x2 +
0.05x3 + 0.05x4 are both weighted averages of these four numbers. Your grade in any course will always be a weighted average
of the various components: it would be peculiar if your final grade was just the average of your grade on each component:
F
Fmax + M
Mmax + P1
P1,max + P2
P2,max + P3
P3,max + P4
P4,max + P5
P5,max
7 .
3
3 Sample execution
Here is a sample output. On each line except for the last, the number is a value entered by the user. Your
string prompting the user for a grade need not perfectly match what we give here, but the final grade must
be printed as shown below.
Enter the maximum grade on the final examination: 73
Enter your grade on the final examination: 68.5
Enter the maximum grade on the mid-term examination: 58
Enter your grade on the mid-term examination: 63
Enter your grade on the mid-term examination: 63
Enter your grade on the mid-term examination: 53
Enter the maximum grade on project 1: 12
Enter your grade on the project 1: 12
Enter the maximum grade on project 2: 15
Enter your grade on the project 2: 15
Enter the maximum grade on project 3: 20
Enter your grade on the project 3: 0
Enter the maximum grade on project 4: 15.5
Enter the maximum grade on project 4: 16
Enter your grade on the project 4: 15.5
Enter the maximum grade on project 5: 50
Enter your grade on the project 5: 42
Final grade: 95
4
4 Tricks and tips
In this section, we will reinforce some topics that are taught in class, but are especially necessary for this
project.
4.1 The C math library
We will use the C mathematics library in the project. Just like you include the input/output stream library
using
#include <iostream>
to include the C mathematics library, you must use
#include <iostream>
#include <cmath>
To test if a floating-point number is an integer, you will make the following comparison: suppose that F_max
is of type double and is storing the maximum grade on the final examination. The following comparison will
be true if that floating-point number is an integer, and false otherwise:
if ( F_max == std::round( F_max ) ) {
// Do something if 'F_max' is an integer.
} else {
// Do something else if 'F_max' is not
// an integer (e.g., 54.5).
}
You are expected to round the final calculated grade to the nearest integer, and if a grade is exactly half
way between two integers (e.g., 83.5 or 84.5), you must round up. Fortunately, this is the behavior of the
std::round(...) function as described in the documentation. But this is not the complete story.
Floating-point numbers approximate real numbers in a computer, but they only store a finite and fixed
number of digits beyond the decimal point. Thus, π can never be stored exactly using a local variable of
type double. One consequence is that one programmer may perform one sequence of calculations and get
the value 73.5000000000003 while another may perform the same calculations but in different orders and
get 73.4999999999996. For most engineering applications, this difference is insignificant: the difference is
approximately one part in one quadrillion. However, in calculating your final grade, we will assume that
both of these actually should have resulted in the value of 73.5, and this final grade should be rounded up to
74. However, the second number will round down to 73 while the first will round up to 74. Thus, to avoid
such rounding errors, you will perform the following computation:
final_grade = std::round( final_grade + 1e-12 );
This adds the value 10−12 before rounding, so that the two numbers above become 73.50000000000102 and
73.50000000000095, respectively, before they are rounded.
Important: There may be one student in one million whose actual grade does indeed result in 84.49999999999973,
so adding 10−12 might unfairly give this student a final grade of 85 instead of 84, however, the vast majority
of students where the calculation of such a grade results in a number so close to 84.5 actually do students
5
4.2 Printing of floating-point numbers
When std::cout prints a local variable of type double, even though the local variable stores approximately
sixteen decimal digits of precision, the value by default is only printed to six decimal digits. Additionally,
trailing zeros to the right of the decimal point are not printed. Also, if nothing is printed to the right of
the decimal point, then the decimal point is not printed, either. The consequence of this is that if a local
variable is storing a value very close to an integer, it is printed as an integer. Thus, if the value of n is any
value between 0 and 100 inclusively, then std::cout << n << std::endl; must print what appears to be an
integer to the screen.
4.3 Scope of local variables
Local variables are declared inside a program, but can only be accessed between where that variable is
declared and the end of the block in which it is declared. Thus, the following code will not work:
// We cannot access 'P1max' in the condition
// of the while loop, as it has not yet
// been declared.
while ( P1max-is-not-a-positive-integer ) {
double P1max{};
std::cout << "Enter the maximum grade in project 1: ";
std::cin >> P1max;
}
// Error: we cannot access 'P1max', either,
// as it was declared inside the loop body.
std::cout << P1max << std::endl;
The local variable P1max must be declared before the loop body:
double P1max{};
while ( P1max-is-not-a-positive-integer ) {
std::cout << "Enter the maximum grade in project 1: ";
std::cin >> P1max;
}
4.4 A do-while loop
You do not have to learn this to get 100% in the project, so you are welcome to skip it. It is simply time
that prevents us from teaching the do-while loop. You will not be tested on the do-while loop on either
examination.
In class, you are taught about the while loop:
while ( some-condition ) {
// Do something...
}
6
