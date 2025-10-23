#include <fstream>
#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
#include "libs/hate.h"
#include <filesystem>

/// @brief Compares two strings representing dates and returns whether the first is before the second.
/// @param dateA First date.
/// @param dateB The date to be compared with.
/// @return A boolean expressing if the dateA is before the dateB.
bool comparedates(std::string dateA, std::string dateB){
    // "2024-12-2"
    
    std::vector<std::string> A;
    std::vector<std::string> B;
    A = hate::split(dateA, "-");
    B = hate::split(dateB, "-");
    int size;
    size = A.size();
    for(int i=0; i<size; i++)
    {
        if(std::stoi(A[i]) < std::stoi(B[i]))
        {
             return true; 
        }
        else if(std::stoi(A[i]) > std::stoi(B[i]))
        {
            return false;
        }
    }

    return false;
}

int main(int argc, char** argv){
    std::string definitions{};
    std::vector<std::string> definitions_names;
    int date_idx=3;
    int start_of_data=4;
    if(argc==1)
    {
        std::cout<< "choose file to treat.\n";
        exit(0);
    }
    else if(argc > 2){
        std::cout << "Invalid input.\nInsert only the file path to the command line arguments\nFormat: \"treatment <insert file path>\"";
    }
    std::ifstream file;
    file.open(argv[1]);
    if(file.is_open())
    {
        std::string linebeingread;
        std::unordered_map<std::string, std::vector<std::string>> mapa;
        std::vector<std::string> coiso;
        std::vector<std::string> map_indexes{};
        std::getline(file, definitions);
        definitions_names = hate::split(definitions, ",", 0);
        while(std::getline(file, linebeingread))
        {
            std::string temp{};
            coiso = hate::split(linebeingread, ",", 0);
            mapa[coiso[date_idx]].push_back(linebeingread);
        }
        for(auto& par : mapa)
        {
            map_indexes.push_back(par.first);
        }
        int qtinfo = coiso.size();

        std::sort(map_indexes.begin(), map_indexes.end(), comparedates);
        
        for(int i=start_of_data; i<qtinfo; ++i){
            std::filesystem::create_directory("covid_data");
            std::ofstream out{"covid_data/" + definitions_names[i] + ".csv"};
            out << definitions_names[i] << " \n" << definitions_names[i] << "\n" << "Source: WHO\n";
            for(std::string data: map_indexes){
                out << '\n' << mapa[data].size() << '\n';
                for(auto& a : mapa[data])
                {
                    std::vector<std::string> analysis = hate::split(a, ",", 0);
                    std::string linetobe{};
                    for(int j=0; j<start_of_data; ++j){
                        linetobe += analysis[j]+',';
                    }
                    linetobe += analysis[i];
                    out << linetobe << '\n';
                }
            }
            
            out.close();
        }

         
    }
    else
    {
        std::cout << "can't find file\n";
    }
    return 0;
}