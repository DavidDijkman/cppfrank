#ifndef INCLUDED_TRAIN_
#define INCLUDED_TRAIN_

#include <iosfwd>
#include <stack>

class Train
{
    friend std::ostream &operator<<(std::ostream &out, Train const &train);

    std::stack<size_t> d_cars;

    public:
        Train(size_t nCars);

        std::stack<size_t> &cars();

    private:
        std::ostream &insert(std::ostream &out) const;
};

inline std::stack<size_t> &Train::cars()
{
    return d_cars;
}

inline std::ostream &operator<<(std::ostream &out, Train const &train)
{
    return train.insert(out);
}

#endif

#include "train.ih"

    // by ./main.cc

Train::Train(size_t nCars)
{
                                                // construct the train pulling
                                                // nCars cars
    for (size_t idx = 1, end = nCars + 1; idx != end; ++idx)
        d_cars.push(nCars--);
}

#include "train.ih"

    // by 

// the last car is at the stack top. 
// Add the cars to a vector's back and write the vector's elements to the

ostream &Train::insert(ostream &out) const
{
    auto copy{ d_cars };
    vector<size_t> cars;            // the engine pulls the cars from the 
                                    // stack's bottom to the stack's top

    while (not copy.empty())        // add all cars to a vector so they can be
    {                               // displayed from the bottom (engine) to 
        cars.push_back(copy.top()); // the top
        copy.pop();
    }

    out << "Engine ";               // show the cars following the engine
    for (size_t count = 0, idx = cars.size(); idx--; )
    {
        out << cars[idx] << ' ';
        if (++count % 20 == 0 and idx != 0)
            out << "\n       ";
    }

    return out;
}