#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    float faturamento[10] = {0}; // Array para armazenar faturamento dos 10 motoboys
    int opcao;

    do {
        cout << "\n===== MENU =====" << endl;
        cout << "0 - Finalizar o dia" << endl;
        cout << "1 - Informar valor de entrega" << endl;
        cout << "2 - Listar faturamentos" << endl;
        cout << "3 - Listar comissoes" << endl;
        cout << "4 - Motoboy destaque" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        switch(opcao) {
            case 1: {
                int moto;
                float valor;

                cout << "Numero do motoboy (1 a 10): ";
                cin >> moto;

                if (moto < 1 || moto > 10) {
                    cout << "Motoboy invalido!" << endl;
                    break;
                }

                cout << "Valor da entrega: R$ ";
                cin >> valor;

                faturamento[moto - 1] += valor;
                cout << "Entrega registrada com sucesso!" << endl;
                break;
            }

            case 2: {
                float total = 0;

                cout << fixed << setprecision(2);

                for (int i = 0; i < 10; i++) {
                    cout << "Moto: " << i + 1 << " - R$ " << faturamento[i] << endl;
                    total += faturamento[i];
                }

                cout << "Total: R$ " << total << endl;
                break;
            }

            case 3: {
                float totalComissao = 0;

                cout << fixed << setprecision(2);

                for (int i = 0; i < 10; i++) {
                    float comissao = faturamento[i] * 0.10;
                    cout << "Moto: " << i + 1 
                         << " - Comissao: R$ " << comissao << endl;
                    totalComissao += comissao;
                }

                cout << "Total de comissoes: R$ " << totalComissao << endl;
                break;
            }

            case 4: {
                int destaque = 0;

                for (int i = 1; i < 10; i++) {
                    if (faturamento[i] > faturamento[destaque]) {
                        destaque = i;
                    }
                }

                cout << fixed << setprecision(2);
                cout << "Moto que mais faturou: " 
                     << destaque + 1 
                     << " - R$ " << faturamento[destaque] << endl;
                break;
            }

            case 0:
                cout << "Encerrando o dia..." << endl;
                break;

            default:
                cout << "Opcao invalida!" << endl;
        }

    } while (opcao != 0);

    return 0;
}