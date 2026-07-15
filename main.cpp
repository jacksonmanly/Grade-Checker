#include <iostream>    // for std::cout


void results(double averagepercentage)
{
   
    if (averagepercentage >= 85)
    {
        std::cout << "Overall Grade:A\n";
        std::cout << "Amazing Work!";
    }
    else if (averagepercentage >=70)
    {
        std::cout << "Overall Grade:B\n";
        std::cout << "Keep Improving, Good Job!";
    }
    else if (averagepercentage >= 50)
    {
        
        std::cout << "Grade:C\n";
        std::cout << "Your right were we need you to be, but with a little hard work we can bump this grade up";
    }
    else if (averagepercentage >= 31)
    {
        std::cout << "Grade:D\n";
        std::cout << "We can do better than this\n";
    }
    else if (averagepercentage>= 0)
    {
        std::cout << "Grade:F";
    }
  
}
double calculatepercentage(int x)
{
    return (x / 30.0) * 100;
}
double calculatepercentage1(int test2)
{
    return (test2 / 35.0) * 100;
}
    
int main()
{
    int x{};
    int test2{};
  
    std::cout << "Exam Mark:/30\n";
    std::cin >> x;
    std::cout << "Test 2 Exam Mark:/35\n";
    std::cin >> test2;

    double percentage1 = calculatepercentage(x);
    double percentage2 = calculatepercentage1(test2);
    double averagepercentage = (percentage1 + percentage2) / 2.0;

    std::cout << "Test 1 Percentage:" << percentage1 << "%\n";
    std::cout << "Test 2 Percentage:" << percentage2 << "%\n";
    std::cout << "Overall Percentage:" << averagepercentage << "%\n";
    

   
    if (x < 0 || x > 30)
        std::cout << "Invalid";
    else if (test2 < 0 || test2 > 35)
    {
        std::cout << "Invalid";

    }
    else
        results(averagepercentage);

    return 0;
}
