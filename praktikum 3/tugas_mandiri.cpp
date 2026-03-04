#include <iostream>

using namespace std;

class RekeningBank{
    private:
        double saldo;
    public:
        RekeningBank(double n){
            saldo = n;
        }

        void setor (double jumlah){
            saldo += jumlah;
            cout <<"Setor:"<<jumlah<<endl;
            return;
        }

        void tarik (double jumlah){
            if (saldo<jumlah){
                cout<<"Saldo tidak mencukupi"<<endl;
                return;
            }
            else{ //Sebetulnya gk perlu pake else, tapi mengikuti permintaan soal
                saldo -= jumlah;
                cout <<"Tarik:"<<jumlah<<endl;
                return;
            }
        }
        
        void cekSaldo(){
            cout <<"Saldo:"<<saldo<<endl;
            return;
        }
};

int main(){
    RekeningBank rekeningA(5000);
    rekeningA.cekSaldo();
    rekeningA.setor(1000);
    rekeningA.cekSaldo();
    rekeningA.tarik(50000);
    rekeningA.tarik(5000);
    rekeningA.cekSaldo();
    return 0;
}