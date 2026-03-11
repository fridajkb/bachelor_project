#include "adverserial.h"
#include <cmath>
#include <vector>
#include <list>


double S(int k, int i, int s, int n) {
    if (k>= std::floor(n/std::pow(s,i))) {
        return -1;
    }
    return k*(std::pow(s,i)/n);
};

class Adverserial {
private:
    int size;
    int i;
    int s;
    int n;
    std::vector<double> marked_cells;

    int find_s(int n) {
        return std::ceil(std::pow(std::log2(n),3));
    }

public:
    // Constructor:
    Adverserial(int n, double gamma) {
        this->size = n*gamma;
        this->i = 0;
        this->n = n;
        this->s = this->find_s(n);
        // this->marked_cells = std::vector<double>(this->size, 0.0);
        }
    
    std::list<double> S(int i){
        std::list<double> result;
        int k = 0;
        double alpha = std::pow(this->s, i)/this->n;
        while (k < (this->n)/std::pow(this->s,i)) {
            double real = k*alpha;
            result.push_back(real);
            k++;
        }
        return result;
    }

    int get_s() {
        return this->s;
    }

};

