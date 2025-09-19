#include<iostream>

int main() {

    int correct = 8;
    int question = 10;
    double score = ((double)correct/(double)question)*100;

    // or, double score = (correct/(double)question)*100;
    // or, double score = ((double)correct/question)*100;

    std::cout<< score << "%";

    return 0;


}