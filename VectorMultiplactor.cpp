#include <iostream>
#include <vector>
#include <stdexcept>
#include <string>

// Function what gets a string input from the user, if its not blank it converts to a double and adds to a vector, a blank input ends the loop
std::vector<double> GetVectors(int VectorNum)
{
    std::cout << "\nEnter a value to be added to vector"<< VectorNum <<", enter with blank to end:\n";
    std::vector<double> Vector;
    std::string InputData;
    while (std::getline(std::cin, InputData) && !InputData.empty())
    {
        Vector.push_back(std::stod(InputData));
    }
    return Vector;
}

// Function what gets the HadamardProduct by making a new vector and multiplying VectorA and VectorB at each index, checks if vectors are of equal size
std::vector<double> HadamardProduct(const std::vector<double> &VectorA, const std::vector<double> &VectorB)
{
    if (VectorA.size() != VectorB.size())
    {
        throw std::invalid_argument("Vectors must be of the same size");
    }
    std::vector<double> HadamardVector;
    HadamardVector.reserve(VectorA.size());
    for (size_t i = 0; i < VectorA.size(); i++)
    {
        HadamardVector.push_back(VectorA[i] * VectorB[i]);
    }
    return HadamardVector;
}

// Returns the double DotProduct of the 2 vectors by multiplying each of the Vector values together at the current index for a total, checks if vectors are of equal size
double DotProduct(const std::vector<double>& VectorA, const std::vector<double>& VectorB)
{
    if (VectorA.size() != VectorB.size())
    {
        throw std::invalid_argument("Vectors must be of the same size");
    }
    double DotProduct = 0.0;
    for (size_t i = 0; i < VectorA.size(); i++)
    {
        DotProduct += (VectorA[i] * VectorB[i]);
    }
    return DotProduct;
}

// Converts the vector into a string by making a output variable and using it to add the string version of the double to the output
std::string ConvertVectorToString(const std::vector<double>& HadamardVector)
{
    std::string OutputVector = "{";
    for(size_t i = 0; i < HadamardVector.size(); i++)
    {
        OutputVector += std::to_string(HadamardVector[i]);
        OutputVector += ", ";
    }
    if(!HadamardVector.empty())
    {
        OutputVector.erase(OutputVector.size() - 2);
    }
    OutputVector += "}";
    return OutputVector;
}

// the main function, contains all modular functions
int main()
{
    std::vector<double> VectorA = GetVectors(1);
    std::vector<double> VectorB = GetVectors(2);
    std::vector<double> HadamardVector;
    try
    {
        HadamardVector = HadamardProduct(VectorA, VectorB);
    }
    catch (const std::invalid_argument &e)
    {
        std::cerr << "Invalid argument: " << e.what() << '\n';
    }
    double DotProductDouble = 0.0;
    try
    {
        DotProductDouble = DotProduct(VectorA, VectorB);
    }
    catch (const std::invalid_argument &e)
    {
        std::cerr << "Invalid argument: " << e.what() << '\n';
    }
    std::string OutputVector = ConvertVectorToString(HadamardVector);
    std::cout << "The hadamark product: " << OutputVector << "\n";
    std::cout << "The dot product: " << DotProductDouble << "\n";
    return 0;
}
