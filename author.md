# Introduction

<!-- TODO -->
O BarChartRace é um programa que lê uma sequência de informações formatadas e cria uma animação associada.

# Author(s)

<!-- TODO -->

   Osvaldo Heitor de Andrade Tavares de Souza - heitorosvaldo@gmail.com

   Arthur José Arruda Skeete - arthur.skeete.092@ufrn.edu.br

# Problems found or limitations

<!-- TODO -->
The treatment for the covid csv file isn't ideal, but it functions.


# Grading

<!-- TODO -->


Item     | Valor máximo   | Valor esperado
-------- | :-----: | :-----:
Read, validate, and process command line arguments | 5 | 5
Program runs with default values, if no options are provided | 5 | 5
Read the input data file and store the information in memory    | 10 | 10
Display a summary of the data read from the input file _before_ the animation starts | 5 | 5
Display a summary of the running options (set by the user or default values) _before_ the animation starts | 5 | 5
The project contains at least two classes | 10 | 10
Create individual bar charts containing all data items for a single date | 10 | 10
Run the bar chart animation at the correct speed | 10  | 10
The bar chart anatomy is complete and correct | 30 | 30
Program handles errors properly | 10 | 10

# Compiling and Runnig

    Para compilar o bcr
 ```g++ -Wall -std=c++17 src/main.cpp src/libs/animation.cpp src/libs/hate.cpp -o bcr``` 
    
    Para rodar os dados gerados pelo treatment é recomendado usar o covid.ini 

    Para compilar o tratamento de dados csv
 ```g++ -Wall -std=c++17 src/treatment.cpp src/libs/hate.cpp -o treatment```
   