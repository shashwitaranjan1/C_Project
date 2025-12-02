#include <stdio.h>

struct Question {
    char text[200];    
    char option1[100];  
    char option2[100];   
    char option3[100];   
    int correct;         
};

int askQuestion(struct Question q, int qNumber) {
    int answer;
    printf("\nQuestion %d: %s\n", qNumber, q.text);
    printf("1. %s\n", q.option1);
    printf("2. %s\n", q.option2);
    printf("3. %s\n", q.option3);
    printf("Enter your choice (1-3): ");
    scanf("%d", &answer);

    if (answer == q.correct) {
        printf("Correct!\n");
        return 1; 
    } else {
        printf("Wrong! The correct answer was option %d.\n", q.correct);
        return 0; 
    }
}

void showResult(int score, int total) {
    printf("\nQuiz Over! You scored %d out of %d.\n", score, total);

    if (score == total) {
        printf("Excellent! You're a fashion guru!\n");
    } else if (score >= total / 2) {
        printf("Good job! You know your fashion basics.\n");
    } else {
        printf("Keep learning — fashion is fun!\n");
    }
}

int main() {
    int score = 0;

    struct Question quiz[4] = {
        {"Which fashion designer is known as the 'King of Fashion'?",
         "Giorgio Armani", "Karl Lagerfeld", "Christian Dior", 2},

        {"What does 'Prêt-à-porter' mean in fashion?",
         "Ready-to-wear", "Handmade couture", "Vintage collection", 1},

        {"Which city is considered the fashion capital of the world?",
         "Paris", "Milan", "New York", 1},

        {"Which fabric is traditionally used in denim jeans?",
         "Cotton", "Silk", "Polyester", 1}
    };

    printf("Welcome to the Fashion Quiz!\n");

    for (int i = 0; i < 4; i++) {
        score += askQuestion(quiz[i], i + 1);
    }

    showResult(score, 4);

    return 0;
}