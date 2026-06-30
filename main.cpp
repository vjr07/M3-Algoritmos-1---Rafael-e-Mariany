#include <iostream>
#include <time.h>
#include <unistd.h>
using namespace std;

#define TAMANHO 4    // para funcionar, deve ser um número PAR

int main() {
    
    srand(time(NULL));
    
    int opçõesMenu = 0;
    
    do {
        // MENU PRINCIPAL
        
        cout<<"\n    ╔════════════════════════════════════╗" <<endl;
        cout<<"    ║       🧠  M E M O R I Z E 🧠         ║" <<endl;
        cout<<"    ╚════════════════════════════════════╝"<<endl;
        
        cout<<"\n    1. ▶️  Jogar"<<endl;
        cout<<"    2. ℹ️  Sobre"<<endl;
        cout<<"    3. ⏸️  Encerrar"<<endl;
        cout<<"\n    Escolha: ";
        cin>>opçõesMenu;
        
            if ((opçõesMenu != 3 && opçõesMenu != 2 && opçõesMenu != 1) || cin.fail()) {
                
                cin.clear();
                cin.ignore();
                system("clear");
                
                opçõesMenu = 0;
                
            }
        
        // MENU SOBRE 
            
            if (opçõesMenu == 2) {
                
                system("clear");
                
                cout<<"\n    ╔═══════════════════════════════╗" <<endl;
                cout<<"    ║             SOBRE             ║" <<endl;
                cout<<"    ╚═══════════════════════════════╝"<<endl;
                
                cout<<"\n    👤  Equipe:      Mariany Santos Laus & Rafael Vargas Junior";
                cout<<"\n    📅  Data:        jun/2026";
                cout<<"\n    📚  Disciplina:  Algoritmos e Programação I";
                cout<<"\n    🎓  Professor:   Alex Rese";
                cout<<"\n\n    📍  Universidade do Vale do Itajaí - UNIVALI";
                
                cin.ignore();
                cout<<"\n\n    Pressione ENTER para voltar ao menu...";
                cin.get();
                
                system("clear");
                opçõesMenu = 0;
            }
            
        // MENU ENCERRAR
            
            if (opçõesMenu == 3) {
                
                system("clear");
                
                cout<<"\n    ╔═════════════════════════════╗" <<endl;
                cout<<"    ║             FIM             ║" <<endl;
                cout<<"    ╚═════════════════════════════╝"<<endl;
                
                cout<<"\n    Deseja encerrar o jogo?"<<endl;
                
                int opçõesFim;
                cout<<"\n    1. SIM";
                cout<<"\n    2. NÃO";
                cout<<"\n\n    Escolha: ";
                cin>>opçõesFim;
                
                    if (opçõesFim == 1) {
                        
                        system("clear");
                        
                        cout<<"\n    ╔═══════════════════════════════════╗" <<endl;
                        cout<<"    ║             OBRIGADO!             ║" <<endl;
                        cout<<"    ╚═══════════════════════════════════╝"<<endl;
                        cout<<"\n    Até logo 🫡"<<endl<<endl;
                        
                    } else if (opçõesFim == 2) {
                        
                        system("clear");
                        
                        opçõesMenu = 0;
                        
                        cin.ignore();
                        cout<<"\n    Pressione ENTER para voltar ao menu...";
                        cin.get();
                        
                        system("clear");
                        
                    } else {
                        
                        system("clear");
                        
                        cout<<"\n    Opção inválida!"<<endl;
                        
                        opçõesMenu = 0;
                        
                        cin.ignore();
                        cout<<"\n    Pressione ENTER para voltar ao menu...";
                        cin.get();
                        
                        system("clear");
                        
                    }
            }
            
        // MENU JOGAR
        
            if (opçõesMenu == 1) {
                
                system("clear");
                
                // matrizes do jogo
                int principal[TAMANHO][TAMANHO];
                int gabarito[TAMANHO][TAMANHO];
                int jogo[TAMANHO][TAMANHO];
                int saco[TAMANHO*TAMANHO];
                
                int pares = (TAMANHO*TAMANHO)/2;
                int paresAchados = 0;
                int tentativasRestantes = pares * 3;
                bool venceu = false;
                
                    for (int num=0; num<(TAMANHO*TAMANHO)/2; num++) {
                    
                        saco[num] = num + 1;
                        saco[num+(TAMANHO*TAMANHO)/2] = num + 1;
                    }
                    
                    // embaralhar os números da matriz
                    
                    for (int a=(TAMANHO*TAMANHO)-1; a>0; a--) {    // 'a' é a última posição do vetor saco
                        
                        int b = rand() % (a+1);                    // 'b' é uma posição aleatória do vetor saco
                        
                        int c = saco[a];                           // 'c' vai guardar a última posição
                        saco[a] = saco[b];
                        saco[b] = c;
                    }
                 
                    int d = 0;                                     // 'd' vai passar pelas posições do vetor saco
                    
                    for (int linha=0; linha<TAMANHO; linha++) {
                        
                        for(int coluna=0; coluna<TAMANHO; coluna++) {
                            
                            principal[linha][coluna] = saco[d];
                            d++;
                        } 
                    }
                    
                    int operação = rand() % 4 + 1;
                    
                    for (int linha=0; linha<TAMANHO; linha++) {
                        
                        for (int coluna=0; coluna<TAMANHO; coluna++) {

                            if (operação == 1) {
                                gabarito[linha][coluna] = principal[linha][coluna];             // matriz igual
        
                            } else if (operação == 2) {
                                gabarito[linha][coluna] = principal[coluna][linha];             // matriz transposta
        
                            } else if (operação == 3) {
                                gabarito[linha][coluna] = principal[(TAMANHO-1)-linha][coluna]; // matriz trocando linha
        
                            } else {
                                gabarito[linha][coluna] = principal[linha][(TAMANHO-1)-coluna]; // matriz trocando coluna
                            }
                        }
                    }
                        
                    for (int linha=0; linha<TAMANHO; linha++) {
                     
                        for(int coluna=0; coluna<TAMANHO; coluna++) {
                          
                            jogo[linha][coluna] = 0;
                        }
                    }
                    
                    while (tentativasRestantes > 0 && !venceu) {
                        
                        system("clear");
                        
                        cout<<"\n    ╔════════════════════════════════════╗" <<endl;
                        cout<<"    ║       🧠  M E M O R I Z E 🧠         ║" <<endl;
                        cout<<"    ╚════════════════════════════════════╝"<<endl;
                        
                        if (tentativasRestantes > TAMANHO*1.5) {
                            cout<<"\n    Tentativas restantes: "<<tentativasRestantes<<"\n\n";
                        } else {
                            cout<<"\n    Tentativas restantes: "<<tentativasRestantes<<" ⚠️"<<"\n\n";
                        }
                        
                        cout<<"    Pares encontrados: "<<paresAchados<<" de "<<pares<<"\n\n";
                        
                        cout<<"      ";
                            for (int c=0; c<TAMANHO; c++) {
                                cout<<"    "<<c<<"  ";
                            }
                            cout << "\n\n";
                        
                        for (int linha=0; linha<TAMANHO; linha++) {
                            
                            cout<<"    "<<linha<<" ";
                            
                            for(int coluna=0; coluna<TAMANHO; coluna++) {
                          
                                if (jogo[linha][coluna] == 0) {
                                    
                                    cout<<"  [ * ]";
                            
                                } else {
                                    
                                    cout<<"  [ "<<gabarito[linha][coluna]<<" ]";
                                    
                                }
                            } cout<<endl;
                        } cout<<endl<<endl;
                        
                        int linha1, coluna1;
                        int linha2, coluna2;
                        bool chuteValido;
                        
                        chuteValido = false;
                        while (!chuteValido) {

                            cout<<"    ===== PRIMEIRA PEÇA ====="<<endl;
                            cout<<"    Linha  (0 a "<<TAMANHO-1<<"): ";
                            cin>>linha1;
                            
                            cout<<"    Coluna (0 a "<<TAMANHO-1<<"): ";
                            cin>>coluna1;
        
                            if (linha1 < 0 || linha1 >= TAMANHO || coluna1 < 0 || coluna1 >= TAMANHO || cin.fail()) {
                                
                                cin.clear();
                                cin.ignore();
                                
                                cout<<"\n    Posição inválida! Digite entre 0 e "<<TAMANHO-1<<".\n\n";
        
                            } else if (jogo[linha1][coluna1] == 1) {
                                
                                cout<<"\n    Essa posição já foi descoberta!\n\n";
        
                            } else {
                                chuteValido = true;
                            }
                        }
                        
                        system("clear");
                        
                        cout<<"\n    ╔════════════════════════════════════╗" <<endl;
                        cout<<"    ║       🧠  M E M O R I Z E 🧠         ║" <<endl;
                        cout<<"    ╚════════════════════════════════════╝"<<endl;
                        
                        if (tentativasRestantes > TAMANHO*1.5) {
                            cout<<"\n    Tentativas restantes: "<<tentativasRestantes<<"\n\n";
                        } else {
                            cout<<"\n    Tentativas restantes: "<<tentativasRestantes<<" ⚠️"<<"\n\n";
                        }
                        
                        cout<<"    Pares encontrados:    "<<paresAchados<<" de "<<pares<<"\n\n";
                        
                        cout<<"      ";
                            for (int c=0; c<TAMANHO; c++) {
                                cout<<"    "<<c<<"  ";
                            }
                            cout << "\n\n";
                        
                        for (int linha=0; linha<TAMANHO; linha++) {
                            
                            cout<<"    "<<linha<<" ";
                            
                            for(int coluna=0; coluna<TAMANHO; coluna++) {
                                
                                if ((linha == linha1 && coluna == coluna1) || jogo[linha][coluna] == 1) {
                                    
                                        cout<<"  [ "<<gabarito[linha][coluna]<<" ]";
                                        
                                } else {
                                        cout<<"  [ * ]";
                                }
                            }
                            cout<<endl;
                        }
                        cout<<endl;    
                        
                        
                        chuteValido = false;
                        while (!chuteValido) {

                            cout<<"    ===== SEGUNDA PEÇA ====="<<endl;
                            cout<<"    Linha  (0 a "<<TAMANHO-1<<"): ";
                            cin>>linha2;
                            
                            cout<<"    Coluna (0 a "<<TAMANHO-1<<"): ";
                            cin>>coluna2;
        
                            if (linha2 < 0 || linha2 >= TAMANHO || coluna2 < 0 || coluna2 >= TAMANHO || cin.fail()) {
                                
                                cin.clear();
                                cin.ignore();
                                
                                cout<<"\n    Posição inválida! Digite entre 0 e "<<TAMANHO-1<<".\n\n";
        
                            } else if (jogo[linha2][coluna2] == 1) {
                                
                                cout<<"\n    Essa posição já foi descoberta!\n\n";
                            
                            } else if (linha2 == linha1 && coluna2 == coluna1) {
                                
                                cout<<"\n    Escolha uma posição diferente da primeira!\n\n";
                                
                            } else {
                                chuteValido = true;
                            }
                        }
                        
                        system("clear");
                        
                        cout<<"\n    ╔════════════════════════════════════╗" <<endl;
                        cout<<"    ║       🧠  M E M O R I Z E 🧠         ║" <<endl;
                        cout<<"    ╚════════════════════════════════════╝"<<endl;
                        
                        if (tentativasRestantes > TAMANHO*1.5) {
                            cout<<"\n    Tentativas restantes: "<<tentativasRestantes<<"\n\n";
                        } else {
                            cout<<"\n    Tentativas restantes: "<<tentativasRestantes<<" ⚠️"<<"\n\n";
                        }
                        
                        cout<<"    Pares encontrados:    "<<paresAchados<<" de "<<pares<<"\n\n";
                        
                        cout<<"      ";
                            for (int c=0; c<TAMANHO; c++) {
                                cout<<"    "<<c<<"  ";
                            }
                            cout << "\n\n";
                        
                        for (int linha=0; linha<TAMANHO; linha++) {
                            
                            cout<<"    "<<linha<<" ";
                            
                            for(int coluna=0; coluna<TAMANHO; coluna++) {
                                
                                if ((linha == linha1 && coluna == coluna1) || (linha == linha2 && coluna == coluna2) || jogo[linha][coluna] == 1) {
                                    
                                    cout<<"  [ "<<gabarito[linha][coluna]<<" ]";
                                        
                                } else {
                                    cout<<"  [ * ]";
                                }
                            }
                            cout<<endl;
                        }
                        cout<<endl;        
                        
                        sleep(2); // função simples para pausar a tela por 2 segundos
                        
                        if (gabarito[linha1][coluna1] == gabarito[linha2][coluna2]) {

                            jogo[linha1][coluna1] = 1;
                            jogo[linha2][coluna2] = 1;
                            paresAchados++;
        
                            cout<<"    ✅  JOGADA OK! Par encontrado!\n\n";
        
                            if (paresAchados == pares) {
                                venceu = true;
                            }
                        
                        } else {
                            cout<<"    ❌  JOGADA NÃO OK! As peças são diferentes.\n\n";
                        }
                        
                        tentativasRestantes--;

                        if (!venceu && tentativasRestantes > 0) {
                            sleep(2);
                        }
                    }
                    
                    system("clear");

                        if (venceu) {
            
                            cout<<"\n    ╔═════════════════════════════════╗" <<endl;
                            cout<<"    ║         VOCÊ VENCEU! 🏆          ║" <<endl;
                            cout<<"    ╚═════════════════════════════════╝"<<endl;
                            cout<<"\n    Você encontrou todos os "<<pares<<" pares!"<<endl;
            
                        } else {
            
                            cout<<"\n    ╔═════════════════════════════════╗" <<endl;
                            cout<<"    ║         VOCÊ PERDEU! 👎          ║" <<endl;
                            cout<<"    ╚═════════════════════════════════╝"<<endl;
                            cout<<"\n    Suas tentativas acabaram!"<<endl;
                            
                            cout<<"\n    O gabarito era:\n\n";
                            
                            cout<<"      ";
                            
                            for (int c=0; c<TAMANHO; c++) {
                                cout<<"    "<<c<<"  ";
                            }
                            cout << "\n\n";
                        
                            for (int linha=0; linha<TAMANHO; linha++) {
                            
                                cout<<"    "<<linha<<" ";
                            
                                for(int coluna=0; coluna<TAMANHO; coluna++) {
                                    
                                        cout<<"  [ "<<gabarito[linha][coluna]<<" ]";
                                    
                                } cout<<endl;
                            }
                        }
            
                        cin.ignore();
                        cout<<"\n\n    Pressione ENTER para voltar ao menu...";
                        cin.get();
                        
                        system("clear");
                        opçõesMenu = 0;
                        
                
                
                
            }
            
    } while (opçõesMenu != 3);

    return 0;
}