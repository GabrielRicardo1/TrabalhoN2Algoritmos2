/*
Usuario: uniavan
Senha: 123

Aluno: Gabriel Couto Ricardo 
---------------//----------//-----------//----------//-----------
Sistema de Controle de Pneus
Algoritmos II - Uniavan
Professor Alessandro João Brassanini.
---------------//----------//-----------//----------//-----------
Conceitos aplicados usando o que aprendemos em aula:
---------------//----------//-----------//----------//-----------
* Uso de matriz bidimensional para armazenar os pneus por eixo e posição.
* Funções para modularização e organização do código.
* Estruturas de repetição para cadastro, busca e exibição dos pneus.
* Estruturas de seleção para controle do fluxo do programa.
* Validação de entrada para impedir números de fogo inválidos ou duplicados.
* Manipulação de vetores e matrizes.
* Simulação de rodízio através da troca de posições na matriz.
* Representação visual dos veículos utilizando caracteres ASCII.
---------------//----------//-----------//----------//-----------
Regras do sistema:
---------------//----------//-----------//----------//-----------
* Cada pneu deve possuir um número de fogo único.
* Não é permitido cadastrar números repetidos.
* O rodízio é realizado informando dois números de fogo existentes.
* O sistema suporta os veículos Toco, Truck e Carreta 3 Eixos.
* O acesso é protegido por autenticação simples de usuário.
---------------//----------//-----------//----------//-----------
*/


#include <stdio.h>
#include <string.h>
#include <stdlib.h>
//---------------//----------//-----------//----------//-----------
/* matriz de pneus - cada linha e um eixo, cada coluna e uma posicao */
int pneus[5][4];

/* ---------------//----------//-----------//----------//-----------
/* tipo do veiculo escolhido */
int tipoVeiculo;

/* ---------------//----------//-----------//----------//-----------
/* limpa a tela, fiz assim pois o usuario pode escolher quando limpar, evitando que ela limpe acidentalmente. precisa clicar 2x para limpar a tela */
void limparTela() {
    system("clear");
}

/* login do sistema */
int fazLogin() {
    char usuario[30];
    char senha[30];
    int tentativa = 0;

    // limita o numero de tentativas a 3
    while (tentativa < 3) {
        limparTela();
        printf("========================================\n");
        printf("   SISTEMA DE CONTROLE DE PNEUS\n");
        printf("========================================\n\n");
        printf("Usuario: ");
        scanf("%s", usuario);
        printf("Senha: ");
        scanf("%s", senha);
        
        if (strcmp(usuario, "uniavan") == 0 && strcmp(senha, "123") == 0) {
            printf("\nLogin feito com sucesso!\n");
            printf("\nPressione ENTER para continuar...");
            getchar();
            getchar();
            return 1;
        } else {
            printf("\nUsuario ou senha errado!\n");
            printf("\nPressione ENTER para continuar...");
            getchar();
            getchar();
            tentativa++;
        }
    }

    printf("Voce errou 3 vezes. Saindo...\n");
    return 0;
}

/* zera todos os pneus */
void zerarPneus() {
    int i, j;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 4; j++) {
            pneus[i][j] = 0;
        }
    }
}

/* verifica se numero de fogo ja existe */
int pneuRepetido(int num) {
    int i, j;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 4; j++) {
            if (pneus[i][j] == num) {
                return 1;
            }
        }
    }
    return 0;
}

/* cadastra os pneus dependendo do tipo de veiculo */
void cadastrarPneus() {
    int num;

    limparTela();
    printf("========================================\n");
    printf("   CADASTRO DE PNEUS\n");
    printf("========================================\n\n");

    /* TOCO tem 6 pneus: 2 na frente, 4 atras */
    if (tipoVeiculo == 1) {
        printf("-- TOCO: 6 pneus --\n\n");

        /* frente */
        printf("Eixo Dianteiro:\n");

        do {
            printf("  DE (Dianteiro Esquerdo): ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[0][0] = num;

        do {
            printf("  DD (Dianteiro Direito): ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[0][3] = num;

        /* traseiro */
        printf("\nEixo Traseiro:\n");

        do {
            printf("  TEE (Traseiro Ext Esq): ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][0] = num;

        do {
            printf("  TEI (Traseiro Int Esq): ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][1] = num;

        do {
            printf("  TDI (Traseiro Int Dir): ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][2] = num;

        do {
            printf("  TDD (Traseiro Ext Dir): ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][3] = num;
    }

    /* TRUCK tem 10 pneus: 2 na frente, 8 atras (2 eixos) */
    if (tipoVeiculo == 2) {
        printf("-- TRUCK: 10 pneus --\n\n");

        printf("Eixo Dianteiro:\n");

        do {
            printf("  DE (Dianteiro Esquerdo): ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[0][0] = num;

        do {
            printf("  DD (Dianteiro Direito): ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[0][3] = num;

        printf("\nEixo Traseiro 1:\n");

        do {
            printf("  TEE1: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][0] = num;

        do {
            printf("  TEI1: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][1] = num;

        do {
            printf("  TDI1: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][2] = num;

        do {
            printf("  TDD1: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][3] = num;

        printf("\nEixo Traseiro 2:\n");

        do {
            printf("  TEE2: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[2][0] = num;

        do {
            printf("  TEI2: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[2][1] = num;

        do {
            printf("  TDI2: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[2][2] = num;

        do {
            printf("  TDD2: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[2][3] = num;
    }

    /* CARRETA 3 eixos tem 12 pneus so no reboque */
    if (tipoVeiculo == 3) {
        printf("-- CARRETA 3 EIXOS: 12 pneus --\n\n");

        printf("Eixo 1:\n");

        do {
            printf("  TEE1: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[0][0] = num;

        do {
            printf("  TEI1: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[0][1] = num;

        do {
            printf("  TDI1: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[0][2] = num;

        do {
            printf("  TDD1: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[0][3] = num;

        printf("\nEixo 2:\n");

        do {
            printf("  TEE2: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][0] = num;

        do {
            printf("  TEI2: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][1] = num;

        do {
            printf("  TDI2: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][2] = num;

        do {
            printf("  TDD2: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[1][3] = num;

        printf("\nEixo 3:\n");

        do {
            printf("  TEE3: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[2][0] = num;

        do {
            printf("  TEI3: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[2][1] = num;

        do {
            printf("  TDI3: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[2][2] = num;

        do {
            printf("  TDD3: ");
            scanf("%d", &num);
            if (num <= 0) printf("  numero invalido!\n");
            else if (pneuRepetido(num)) printf("  esse numero ja foi usado!\n");
        } while (num <= 0 || pneuRepetido(num));
        pneus[2][3] = num;
    }

    printf("\nPneus cadastrados!\n");
    printf("\nPressione ENTER para continuar...");
    getchar();
    getchar();
}

/* mostra os pneus na tela */
void mostrarPneus() {
    limparTela();
    printf("========================================\n");
    printf("   PNEUS DO VEICULO\n");
    printf("========================================\n\n");

    if (tipoVeiculo == 1) {
        printf("=== TOCO ===\n\n");
        printf("  Frente:\n");
        printf("  [ %4d ]              [ %4d ]\n", pneus[0][0], pneus[0][3]);
        printf("     DE                    DD\n\n");
        printf("  Traseiro:\n");
        printf("  [ %4d ][ %4d ]  [ %4d ][ %4d ]\n", pneus[1][0], pneus[1][1], pneus[1][2], pneus[1][3]);
        printf("    TEE     TEI       TDI     TDD\n");
    }

    if (tipoVeiculo == 2) {
        printf("=== TRUCK ===\n\n");
        printf("  Frente:\n");
        printf("  [ %4d ]              [ %4d ]\n", pneus[0][0], pneus[0][3]);
        printf("     DE                    DD\n\n");
        printf("  Eixo Traseiro 1:\n");
        printf("  [ %4d ][ %4d ]  [ %4d ][ %4d ]\n", pneus[1][0], pneus[1][1], pneus[1][2], pneus[1][3]);
        printf("    TEE1    TEI1      TDI1    TDD1\n\n");
        printf("  Eixo Traseiro 2:\n");
        printf("  [ %4d ][ %4d ]  [ %4d ][ %4d ]\n", pneus[2][0], pneus[2][1], pneus[2][2], pneus[2][3]);
        printf("    TEE2    TEI2      TDI2    TDD2\n");
    }

    if (tipoVeiculo == 3) {
        printf("=== CARRETA 3 EIXOS ===\n\n");
        printf("  Eixo 1:\n");
        printf("  [ %4d ][ %4d ]  [ %4d ][ %4d ]\n", pneus[0][0], pneus[0][1], pneus[0][2], pneus[0][3]);
        printf("    TEE1    TEI1      TDI1    TDD1\n\n");
        printf("  Eixo 2:\n");
        printf("  [ %4d ][ %4d ]  [ %4d ][ %4d ]\n", pneus[1][0], pneus[1][1], pneus[1][2], pneus[1][3]);
        printf("    TEE2    TEI2      TDI2    TDD2\n\n");
        printf("  Eixo 3:\n");
        printf("  [ %4d ][ %4d ]  [ %4d ][ %4d ]\n", pneus[2][0], pneus[2][1], pneus[2][2], pneus[2][3]);
        printf("    TEE3    TEI3      TDI3    TDD3\n");
    }

    printf("\n");
    printf("\nPressione ENTER para continuar...");
    getchar();
    getchar();
}


/* faz o rodizio trocando dois pneus de lugar */
void rodizio() {
    int p1, p2;
    int i, j;
    int linha1, coluna1, linha2, coluna2;
    int temp;

    linha1 = -1;
    coluna1 = -1;
    linha2 = -1;
    coluna2 = -1;

    limparTela();
    printf("========================================\n");
    printf("   RODIZIO DE PNEUS\n");
    printf("========================================\n\n");

    /* mostra os pneus antes */
    mostrarPneus();

    limparTela();
    printf("========================================\n");
    printf("   RODIZIO DE PNEUS\n");
    printf("========================================\n\n");

    printf("Digite o numero de fogo do 1o pneu: ");
    scanf("%d", &p1);
    printf("Digite o numero de fogo do 2o pneu: ");
    scanf("%d", &p2);

    /* procura os dois pneus na matriz */
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 4; j++) {
            if (pneus[i][j] == p1) {
                linha1 = i;
                coluna1 = j;
            }
            if (pneus[i][j] == p2) {
                linha2 = i;
                coluna2 = j;
            }
        }
    }

    if (linha1 == -1) {
        printf("\nPneu %d nao encontrado!\n", p1);
        printf("\nPressione ENTER para continuar...");
        getchar();
        getchar();
        return;
    }

    if (linha2 == -1) {
        printf("\nPneu %d nao encontrado!\n", p2);
        printf("\nPressione ENTER para continuar...");
        getchar();
        getchar();
        return;
    }

    /* troca usando variavel temporaria */
    temp = pneus[linha1][coluna1];
    pneus[linha1][coluna1] = pneus[linha2][coluna2];
    pneus[linha2][coluna2] = temp;

    printf("\nRodizio feito com sucesso!\n\n");

    /* mostra como ficou */
    mostrarPneus();
}
 /* tela de legenda com desenho ASCII vista de cima */
void legenda() {

    /* --- pagina 1: siglas --- */
    limparTela();
    printf("============================================================\n");
    printf("   LEGENDA DAS POSICOES DOS PNEUS\n");
    printf("============================================================\n\n");
    printf("  DE  = Dianteiro Esquerdo\n");
    printf("  DD  = Dianteiro Direito\n\n");
    printf("  TEE = Traseiro Externo Esquerdo\n");
    printf("  TEI = Traseiro Interno Esquerdo\n");
    printf("  TDI = Traseiro Interno Direito\n");
    printf("  TDD = Traseiro Externo Direito\n\n");
    printf("  Numero apos a sigla indica o eixo: TEE1, TEE2, TEE3...\n\n");
    printf("  Externo = pneu de fora do veiculo\n");
    printf("  Interno = pneu de dentro (encostado no chassi)\n\n");
    printf("  Numero de fogo = numero unico gravado no pneu\n");
    printf("============================================================\n");
    printf("\nPressione ENTER para continuar...");
    getchar();
    getchar();

    /* --- pagina 2: TOCO --- */
    limparTela();
    // simulacao do desenho do caminhao 
    printf("============================================================\n");
    printf("  TOCO (6 pneus) - vista de cima\n");
    printf("============================================================\n\n");
    printf("                     /\\ FRENTE\n\n");
    printf("             +------------------+\n");
    printf("             |      CABINE      |\n");
    printf("             +------------------+\n");
    printf("      +----+ +------------------+ +----+\n");
    printf("      | DE | |                  | | DD |\n");
    printf("      +----+ |                  | +----+\n");
    printf("             |      CHASSI      |\n");
    printf("             |                  |\n");
    printf("             +----+--------+----+\n");
    printf("      +----+ +----+        +----+ +----+\n");
    printf("      |TEE | |TEI |        |TDI | |TDD |\n");
    printf("      +----+ +----+        +----+ +----+\n\n");
    printf("                     \\/ TRASEIRA\n");
    printf("============================================================\n");
    printf("\nPressione ENTER para continuar...");
    getchar();
    getchar();

    /* --- pagina 3: TRUCK --- */
    limparTela();
    printf("============================================================\n");
    printf("  TRUCK (10 pneus) - vista de cima\n");
    printf("============================================================\n\n");
    printf("                     /\\ FRENTE\n\n");
    printf("             +------------------+\n");
    printf("             |      CABINE      |\n");
    printf("             +------------------+\n");
    printf("      +----+ +------------------+ +----+\n");
    printf("      | DE | |                  | | DD |\n");
    printf("      +----+ |                  | +----+\n");
    printf("             |      CHASSI      |\n");
    printf("             |                  |\n");
    printf("             +------------------+\n\n");
    printf("      +----+ +----+        +----+ +----+\n");
    printf("      |TEE1| |TEI1|        |TDI1| |TDD1|\n");
    printf("      +----+ +----+        +----+ +----+\n\n");
    printf("      +----+ +----+        +----+ +----+\n");
    printf("      |TEE2| |TEI2|        |TDI2| |TDD2|\n");
    printf("      +----+ +----+        +----+ +----+\n\n");
    printf("                     \\/ TRASEIRA\n");
    printf("============================================================\n");
    printf("\nPressione ENTER para continuar...");
    getchar();
    getchar();

    /* --- pagina 4: CARRETA --- */
    limparTela();
    printf("============================================================\n");
    printf("  CARRETA 3 EIXOS (12 pneus) - vista de cima\n");
    printf("============================================================\n\n");
    printf("                     /\\ FRENTE\n\n");
    printf("             +------------------+\n");
    printf("             |      CAVALO      |\n");
    printf("             +------------------+\n");
    printf("                    |      |\n");
    printf("                    |      |   <- 'pescoco' do cavalo/cabine\n");
    printf("                    |      |\n");
    printf("             +------------------+\n");
    printf("             |                  |\n");
    printf("             |     REBOQUE      |\n");
    printf("             |                  |\n");
    printf("             +------------------+\n\n");
    printf("      +----+ +----+        +----+ +----+\n");
    printf("      |TEE1| |TEI1|        |TDI1| |TDD1|\n");
    printf("      +----+ +----+        +----+ +----+\n\n");
    printf("      +----+ +----+        +----+ +----+\n");
    printf("      |TEE2| |TEI2|        |TDI2| |TDD2|\n");
    printf("      +----+ +----+        +----+ +----+\n\n");
    printf("      +----+ +----+        +----+ +----+\n");
    printf("      |TEE3| |TEI3|        |TDI3| |TDD3|\n");
    printf("      +----+ +----+        +----+ +----+\n\n");
    printf("                     \\/ TRASEIRA\n");
    printf("============================================================\n");
    printf("\nPressione ENTER para continuar...");
    getchar();
    getchar();
}

int main() {
    int opcao;
    int tipoEscolhido;

    /* faz o login primeiro */
    if (fazLogin() == 0) {
        return 0;
    }

    /* escolhe o tipo de veiculo */
    limparTela();
    printf("========================================\n");
    printf("   TIPO DE VEICULO\n");
    printf("========================================\n\n");
    printf("1 - Toco    (6 pneus)\n");
    printf("2 - Truck   (10 pneus)\n");
    printf("3 - Carreta 3 eixos (12 pneus)\n\n");
    printf("Escolha: ");
    scanf("%d", &tipoEscolhido);

    if (tipoEscolhido < 1 || tipoEscolhido > 3) {
        printf("Opcao invalida! Usando Toco.\n");
        tipoEscolhido = 1;
        printf("\nPressione ENTER para continuar...");
        getchar();
        getchar();
    }

    tipoVeiculo = tipoEscolhido;
    zerarPneus();

    /* menu principal */
    do {
        limparTela();
        printf("========================================\n");
        printf("   MENU PRINCIPAL\n");
        printf("========================================\n\n");

        if (tipoVeiculo == 1) printf("Veiculo: Toco\n\n");
        if (tipoVeiculo == 2) printf("Veiculo: Truck\n\n");
        if (tipoVeiculo == 3) printf("Veiculo: Carreta 3 eixos\n\n");

        printf("1 - Cadastrar pneus\n");
        printf("2 - Mostrar pneus\n");
        printf("3 - Rodizio de pneus\n");
        printf("4 - Legenda das posicoes\n");
        printf("0 - Sair\n\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            cadastrarPneus();
        } else if (opcao == 2) {
            mostrarPneus();
        } else if (opcao == 3) {
            rodizio();
        } else if (opcao == 4) {
            legenda();
        } else if (opcao == 0) {
            printf("\nSaindo...\n");
        } else {
            printf("\nOpcao invalida!\n");
            printf("\nPressione ENTER para continuar...");
            getchar();
            getchar();
        }

    } while (opcao != 0);

    return 0;
}