#ifndef INCLUDED_SHOWEXCEPTS_
#define INCLUDED_SHOWEXCEPTS_

class ShowExcepts
{
    int d_id;
    void (*d_function)();

    public:
        ShowExcepts(int id, void (*function)());

        void asNoexcept();
};

#endif
