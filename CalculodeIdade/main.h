#include <iostream>
#include <string>
#include <locale>
#include <ctime>
#include <cstdlib> // para exit()

using namespace std;

int main() {
    string nome;
    int idade, anoNascimento, escolha;
    int anoAtual;
    int tentativas;

    // Configurar locale para aceitar acentuação
    setlocale(LC_ALL, "pt_BR.UTF-8");

    // Obter o ano atual automaticamente usando localtime_s
    time_t t = time(nullptr);
    tm tm;
    localtime_s(&tm, &t); // versão segura
    anoAtual = tm.tm_year + 1900;

    cout << "Digite seu nome: ";
    getline(cin, nome);

    while (true) {
        tentativas = 0; // zera tentativas a cada nova consulta

        while (true) {
            cout << "\nEscolha uma opção:\n";
            cout << "1 - Descobrir sua idade\n";
            cout << "2 - Descobrir seu ano de nascimento\n";
            cout << "Digite sua escolha: ";
            cin >> escolha;

            if (escolha == 1) {
                cout << "Digite seu ano de nascimento: ";
                cin >> anoNascimento;
                idade = anoAtual - anoNascimento;
                cout << nome << ", sua idade é " << idade << " anos\n";
                break;
            }
            else if (escolha == 2) {
                cout << "Digite sua idade: ";
                cin >> idade;
                anoNascimento = anoAtual - idade;
                cout << nome << ", seu ano de nascimento é " << anoNascimento << "\n";
                break;
            }
            else {
                tentativas++;
                cout << "Opção inválida! (" << tentativas << "/3)\n";
                if (tentativas >= 3) {
                    cout << "Número máximo de tentativas atingido. Encerrando aplicação.\n";
                    exit(0); // encerra imediatamente
                }
            }
        }

        // Pergunta se deseja nova consulta
        int repetir;
        cout << "\nDeseja realizar uma nova consulta?\n";
        cout << "1 - Sim\n";
        cout << "2 - Não (encerrar)\n";
        cout << "Digite sua escolha: ";
        cin >> repetir;

        if (repetir != 1) {
            cout << "Encerrando aplicação. Até logo!\n";
            exit(0); // encerra imediatamente
        }
    }

    return 0;
}