#ifndef INCLUDED_QUOTES_
#define INCLUDED_QUOTES_

#include <iosfwd>
#include <string>

class Quotes
{
    std::string d_number;

    public:
        Quotes();
        explicit Quotes(int number);
        explicit Quotes(double number);
        explicit Quotes(std::string const &number);

        Quotes(Quotes const &other);
        Quotes(Quotes &&tmp);

        ~Quotes();

        Quotes &operator=(Quotes const &other);
        Quotes &operator=(Quotes &&tmp);

        void swap(Quotes &other);
        
        // Function call operators defined in operator.cc   
        std::string operator()() const;
        std::string operator()(double number) const;
        std::string operator()(int number) const;
        std::string operator()(std::string const &number) const;

    private:
        static std::string format(std::string const &number);
};

std::ostream &operator<<(std::ostream &out, Quotes const &quotes);

#endif
