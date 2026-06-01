// Nome: Pedro Arthur Mendes de Oliveira Lima
// Curso: Ciência da computação
// Instituição: Uninassau - Teresina - PI (Jockey)
// Matricula: 01882371  

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32 
    #define LIMPAR system("cls || clear")
    #endif // Windows  
int main(){ 
    int opcao;
    int pontos;
    char respostas[2];

    do {
        pontos = 0;

        do {
            printf("\n\nBEM-VINDO AO SUPERQUIZ DE HISTORIA E GEOGRAFIA (NIVEL BASICO)\n\n");
            printf("Escolha o tema do quiz digitando o numero correspondente:\n\n");
            printf("1 - GEOGRAFIA\n");
            printf("2 - HISTORIA\n");
            scanf("%d", &opcao); 

            if (opcao != 1 && opcao != 2) { // verifica se a opcao escolhida eh valida
                printf("Opcao invalida! Por favor, escolha 1 para geografia ou 2 para historia.\n");
            }
        } while (opcao != 1 && opcao != 2); // loop para garantir que o usuario escolha uma opcao valida

        LIMPAR; // limpa a tela antes de iniciar o quiz

        switch(opcao){ // switch para escolher o quiz de geografia ou historia
            case 1: // quiz de geografia
                printf("Voce escolheu o quiz de geografia!\n");
                printf("Responda as perguntas com a letra correspondente a resposta correta:\n\n");

                printf("1. Qual eh a capital da Franca?\n");
                printf("a) Paris\n");
                printf("b) Londres\n");
                printf("c) Roma\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) Paris. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar(); // para consumir o \n deixado pelo scanf e esperar o usuario pressionar Enter
                LIMPAR;

                printf("2. Qual eh a capital do Brasil?\n");
                printf("a) Rio de Janeiro\n");
                printf("b) Brasilia\n");
                printf("c) Sao Paulo\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "b") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh b) Brasilia. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("3. Qual eh a capital da Alemanha?\n");
                printf("a) Berlim\n");
                printf("b) Munique\n");
                printf("c) Hamburgo\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) Berlim. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("4. Qual eh a capital da Italia?\n");
                printf("a) Roma\n");
                printf("b) Milao\n");
                printf("c) Napoles\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) Roma. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("5. Qual eh a capital do Japao?\n");
                printf("a) Toquio\n");
                printf("b) Osaka\n");
                printf("c) Kyoto\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) Toquio. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("6. Qual eh a capital da Espanha?\n");
                printf("a) Madrid\n");
                printf("b) Barcelona\n");
                printf("c) Sevilha\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) Madrid. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("7. Qual eh a capital de Niger?\n");
                printf("a) Niamey\n");
                printf("b) Bamako\n");
                printf("c) Dakar\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) Niamey. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("8. Qual eh a capital da Australia?\n");
                printf("a) Sydney\n");
                printf("b) Melbourne\n");
                printf("c) Canberra\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "c") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh c) Canberra. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("9. Qual eh a capital do Egito?\n");
                printf("a) Cairo\n");
                printf("b) Alexandria\n");
                printf("c) Giza\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) Cairo. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("10. Qual eh a capital do Canada?\n");
                printf("a) Toronto\n");
                printf("b) Vancouver\n");
                printf("c) Ottawa\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "c") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh c) Ottawa. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                if (pontos < 3){
                    printf("VOCE EH FRACO! LHE FALTA ODIO(ESTUDAR MAIS)! Sua pontuacao final eh %d pontos.\n", pontos);
                } else if (pontos >= 3 && pontos <= 5){
                    printf("VOCE TEM UM CONHECIMENTO ACEITAVEL SOBRE GEOGRAFIA. Sua pontuacao final eh %d pontos.\n", pontos);
                } else if (pontos >= 6 && pontos <= 8){
                    printf("INCRIVEL! VOCE EH FERA MESMO HEIN, BICHO! Sua pontuacao final eh %d pontos.\n", pontos);
                } else if (pontos == 9){
                    printf("PERFEITO! ME IMPRESSIONO COM TANTA SABEDORIA! Sua pontuacao final eh %d pontos.\n", pontos);
                } else if (pontos == 10){
                    printf("PRA Q ACERTAR TODAS!? QUER TIRAR O MEU EMPREGO!? Sua pontuacao final eh %d pontos.\n", pontos);
                }
            break;

            case 2: // quiz de historia
                printf("Voce escolheu o quiz de historia!\n");
                printf("Responda as perguntas com a letra correspondente a resposta correta:\n\n");

                printf("1. Quem foi o primeiro presidente do Brasil?\n");
                printf("a) Getulio Vargas\n");
                printf("b) Deodoro da Fonseca\n");
                printf("c) Juscelino Kubitschek\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "b") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh b) Deodoro da Fonseca. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("2. Em que ano ocorreu a Proclamacao da Republica no Brasil?\n");
                printf("a) 1889\n");
                printf("b) 1822\n");
                printf("c) 1930\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) 1889. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("3. Quem foi o lider da Revolucao Russa de 1917?\n");
                printf("a) Vladimir Lenin\n");
                printf("b) Joseph Stalin\n");
                printf("c) Mikhail Gorbachev\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) Vladimir Lenin. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("4. Em que ano ocorreu a Segunda Guerra Mundial?\n");
                printf("a) 1939-1945\n");
                printf("b) 1914-1918\n");
                printf("c) 1950-1953\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) 1939-1945. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("5. Quem foi o lider do movimento de independencia da India?\n");
                printf("a) Mahatma Gandhi\n");
                printf("b) Jawaharlal Nehru\n");
                printf("c) Subhas Chandra Bose\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) Mahatma Gandhi. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("6. Em que ano ocorreu a Revolucao Francesa?\n");
                printf("a) 1789\n");
                printf("b) 1776\n");
                printf("c) 1804\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) 1789. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("7. Quem foi o lider do movimento de independencia dos Estados Unidos?\n");
                printf("a) George Washington\n");
                printf("b) Thomas Jefferson\n");
                printf("c) Benjamin Franklin\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) George Washington. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("8. Em que ano ocorreu a Guerra do Vietna?\n");
                printf("a) 1955-1975\n");
                printf("b) 1945-1950\n");
                printf("c) 1975-1980\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) 1955-1975. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar(); 
                LIMPAR;

                printf("9. Quem foi o lider do movimento de independencia da Africa do Sul?\n");
                printf("a) Nelson Mandela\n");
                printf("b) Desmond Tutu\n");
                printf("c) Steve Biko\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) Nelson Mandela. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                printf("10. Em que ano ocorreu a Queda do Muro de Berlim?\n");
                printf("a) 1989\n");
                printf("b) 1991\n");
                printf("c) 1985\n");
                scanf("%1s", respostas);
                while (strcmp(respostas,"a")!=0 && strcmp(respostas,"b")!=0 && strcmp(respostas,"c")!=0){
                    printf("Resposta invalida! Digite apenas a, b ou c: ");
                    scanf("%1s", respostas);
                }
                if (strcmp(respostas, "a") == 0){
                    pontos++;
                    printf("Resposta correta! Voce tem %d pontos.\n", pontos);
                } else {
                    printf("Resposta incorreta! A resposta correta eh a) 1989. Voce tem %d pontos.\n", pontos);
                }
                printf("\nPressione Enter para continuar...");
                getchar(); getchar();
                LIMPAR;

                if (pontos < 3){
                    printf("VOCE EH FRACO! LHE FALTA ESTUDOS! Sua pontuacao final eh %d pontos.\n", pontos);
                } else if (pontos >= 3 && pontos <= 5){
                    printf("VOCE TEM UM CONHECIMENTO ACEITAVEL SOBRE HISTORIA. Sua pontuacao final eh %d pontos.\n", pontos);
                } else if (pontos >= 6 && pontos <= 8){
                    printf("INCRIVEL! VOCE EH FERA MESMO HEIN, BICHO! Sua pontuacao final eh %d pontos.\n", pontos);
                } else if (pontos == 9){
                    printf("PERFEITO! ME IMPRESSIONO COM TANTA SABEDORIA! Sua pontuacao final eh %d pontos.\n", pontos);
                } else if (pontos == 10){
                    printf("PRA Q ACERTAR TODAS!? QUER TIRAR O MEU EMPREGO!? Sua pontuacao final eh %d pontos.\n", pontos);
                }
            break;

            default:
                printf("Opcao invalida! Por favor, escolha 1 para geografia ou 2 para historia.\n");
                return 1;
            }
        } while (0);

    return 0;
}