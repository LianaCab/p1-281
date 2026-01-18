#include <algorithm>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
#include <getopt.h>
using namespace std;


enum class Mode{
    kNone,
    kStack,
    kQueue
};


enum class OutputFormat{
    kMap,
    kList,
};



struct Options{
    Mode mode = Mode::kNone;
    OutputFormat output = OutputFormat::kMap; //default M
}; //Options{}

//help
void printHelp(char *command){
    cout << "Usage: " << command << "something... \n";
    cout << "This program takes a map and shows how to get from \n";
    cout << "the starting point to the target...\n";
} //printHelp()


void getOptions(){

    opterr = 0;
     
    static option longOptions[] = {
        {"stack", no_argument, nullptr, 's'},
        {"queue", no_argument, nullptr, 'q'},
        {"output", required_argument, nullptr, 'o'},
        {"help", no_argument, nullptr, 'h'},
        {nullptr, 0, nullptr, 0}
    };

}