#include <iostream>

class Fraction
{
    private:
        int m_numerator { 0 };
        int m_denominator { 0 };
    public:
        Fraction (int numerator, int denomirator)
            : m_numerator{numerator}, m_denominator{denomirator} {}
        constexpr int getNumerator() const { return m_numerator; }
        constexpr int getDenominator() const { return m_denominator; } 
        Fraction getFraction()
        {
            int numerator, denominator;
            std::cout << "Enter a value for numerator: ";
            std::cin >> numerator;
            std::cout << "Enter a value for denominator: ";
            std::cin >> denominator;
            return Fraction(numerator, denominator);
        }
        Fraction multiply (Fraction& other_fraction) const 
        { 
            return Fraction(m_numerator * other_fraction.getNumerator(), m_denominator * other_fraction.getDenominator());
        }
        constexpr void printFraction() const 
        {
            std::cout << getNumerator() << '/' << getDenominator() << '\n';
        }
};

int main()
{
    Fraction f1 { Fraction::getFraction() };

    Fraction f2{ Fraction::getFraction() };

    std::cout << "Your fractions multiplied together: ";

    f1.multiply(f2).printFraction();

    return 0;
}
