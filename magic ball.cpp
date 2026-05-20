/*
Cannot predict now.
Concentrate and ask again.
Don't count on it.
My reply is no.
My sources say no.
Outlook not so good.
Very doubtful.*/

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

int main(){

    int index; 
    srand(time(0));
    index = rand() % 20;
    std::string answer;
do{
    std::cout << "Enter your question:";
    std::string question;
    std::getline (std::cin, question);

    if (index == 0){
        std::cout << "It is certain.\n";
    } else if (index == 1){
        std::cout << "It is decidedly so.\n";
    }else if (index == 2){
        std::cout << "Without a doubt.\n";
    }else if (index == 3){
        std::cout << "Yes - definitely.\n";
    }else if (index == 4){
        std::cout << "You may rely on it.\n";
    }else if (index == 5){
        std::cout << "Better not tell you now.\n";
    }else if (index == 6){
        std::cout << "Ask again later.\n";
    }else if (index == 7){
        std::cout << "Reply hazy, try again.\n";
    }else if (index == 8){
        std::cout << "Signs point to yes.\n";
    }else if (index == 9){
        std::cout << "Yes.\n";
    }else if (index == 10){
        std::cout << "Outlook good.\n";
    }else if (index == 11){
        std::cout << "Most likely.\n";
    }else if (index == 12){
        std::cout << "As I see it, yes.\n";
    }else if (index == 13){
        std::cout << "Cannot predict now.\n";
    }else if (index == 14){
        std::cout << "Concentrate and ask again.\n";
    }else if (index == 15){
        std::cout << "Don't count on it.\n";
    }else if (index == 16){
        std::cout << "My reply is no.\n";
    }else if (index == 17){
        std::cout << "My sources say no.\n";
    }else if (index == 18){
        std::cout << "Outlook not so good.\n";
    }else if (index == 19){
        std::cout << "Very doubtful.\n";
    }


    std::cout << "Do you want to ask another question?:";
    std::getline(std::cin, answer);
} while (answer == yes)


    return 0;    


}
