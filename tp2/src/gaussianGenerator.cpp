#include "gaussianGenerator.h"
#include <cstdlib>
#include <cmath>

using namespace std;

GaussianGenerator::GaussianGenerator() : mean(10), stddev(3), TimeSeriesGenerator() {
    srand(seed);
}

GaussianGenerator::GaussianGenerator(int _seed) : mean(10), stddev(3), TimeSeriesGenerator(_seed) {
    srand(seed);
}

GaussianGenerator::GaussianGenerator(double _mean, double _stddev) : mean(_mean), stddev(_stddev), TimeSeriesGenerator() {
    srand(seed);
}

GaussianGenerator::GaussianGenerator(double _mean, double _stddev, int _seed) : mean(_mean), stddev(_stddev), TimeSeriesGenerator(_seed) {
    srand(seed);
}

double GaussianGenerator::generateRand() {
    return (rand() + 1.0) / (RAND_MAX + 1.0);
}

vector<double> GaussianGenerator::generateTimeSeries(int size) {

    vector<double> res {};
    res.reserve(size);

    if (size <= 0) {
        return res;
    }

    double z1;
    double z2;
    
    for (int i = 0; i < size / 2; i++) {
        double u1 = generateRand();
        double u2 = generateRand();

        z1 = sqrt(-2 * log(u1)) * cos(2 * M_PI * u2); 
        z2 = sqrt(-2 * log(u1)) * sin(2 * M_PI * u2); 

        double x1 = mean + stddev * z1;
        double x2 = mean + stddev * z2;

        res.push_back(x1);
        res.push_back(x2);
    }

    if (size % 2 != 0) {
        // Cas taille impaire
        double u1 = generateRand();
        double u2 = generateRand();

        double z = sqrt(-2 * log(u1)) * cos(2 * M_PI * u2);
        res.push_back(mean + stddev * z);
    }

    return res;
}
