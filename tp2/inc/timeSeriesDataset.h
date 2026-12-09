#ifndef TIME_SERIES_DATASET_H
#define TIME_SERIES_DATASET_H

#include <vector>

class TimeSeriesDataset {
    private:
    bool znormalize;
    bool isTrain;

    std::vector<std::vector<double>> data;
    std::vector<int> labels;

    int maxLength;
    int numberOfSamples;

    double mean(const std::vector<double>& series);
    double stddev(const std::vector<double>& series, double mean);

    public:
    TimeSeriesDataset(bool znormalize, bool isTrain);
    TimeSeriesDataset() : TimeSeriesDataset(true, false) {};
    virtual ~TimeSeriesDataset() = default;

    void addTimeSeries(const std::vector<double>& series);
    void addTimeSeries(const std::vector<double>& series, int label);

    std::vector<double> zNormalize(const std::vector<double>& series);
    void normalizeAll();

    const std::vector<double>& getSeries(int index) const;
    int getLabel(int index) const;

    int getSize() const;
    int getMaxLength() const;
};

#endif