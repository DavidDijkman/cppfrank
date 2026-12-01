#ifndef INCLUDED_NUMBERS_H_
#define INCLUDED_NUMBERS_H_

#include <iosfwd>
#include <initializer_list>

class Numbers
{
    size_t d_size = 0;
    int *d_nums = 0;

    public:
        explicit Numbers(size_t size);
    
        Numbers(size_t size, int value);
        Numbers(size_t size, int *values);
        Numbers(std::initializer_list<int> iniList);
        Numbers(Numbers const &other);
        Numbers(Numbers &&tmp);
        ~Numbers();

        void swap(Numbers &other);

        Numbers &operator=(Numbers const &other);
        Numbers &operator=(Numbers &&tmp);

        // members of the public interface, like accessors

        int &operator[](size_t index);          // operatorindex1.cc, lvalue
                                                // operatorindex2.cc, rvalue
        int const &operator[](size_t index) const;      

                                                // operatorinsertion.cc
        friend std::ostream &operator<<(std::ostream &out,
                            Numbers const &numbers); 
        
        bool operator==(Numbers const &other);  // operatorequality.cc
        bool operator!=(Numbers const &other);  // operatorinequality.cc

        // Compound assignment operators
        Numbers &operator+=(Numbers const &other); // opaddcompound.cc
        Numbers &operator-=(Numbers const &other); // opsubcompound.cc

        Numbers &operator*=(int factor);        // opmultcompound.cc
        Numbers &operator/=(int divisor);       // opdivcompound.cc

        // Binary arithmetic operators
        Numbers operator+(Numbers const &other) const; // operatoradd.cc
        Numbers operator-(Numbers const &other) const; // operatorsubtract.cc

        Numbers operator*(int factor) const;    // operatormult.cc
        Numbers operator/(int divisor) const;   // operatordiv.cc
        
        friend Numbers operator*(int factor, Numbers const &numbers);
            
    private:
        // support members for this class, if any
};

#endif