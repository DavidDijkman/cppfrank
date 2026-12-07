#ifndef INCLUDED_BASE_
#define INCLUDED_BASE_


class Base
{
    public:
        Base();
        Base(Base const &other);
        Base(Base &&tmp);
        ~Base();

    private:
};
        
#endif
