#include <iostream>
#include <vector>
#include <fstream>


using namespace std;

int main(){
    vector<double> sensor;
    sensor.push_back(100.5);
    sensor.push_back(200);
    sensor.push_back(150.5);

    for (int i=0; i<sensor.size(); i++){
        sensor[i] *= 1.1;
        cout << "Data ke-" <<i<< ":" << sensor[i] << endl;
    }

    ofstream outputfile("hasil_kalibrasi.txt"); 
    if (outputfile.is_open()){
        for (int i=0; i<sensor.size(); i++){
            outputfile << "Data ke-" <<i<< ":" << sensor[i]<< endl;
            }
        outputfile.close();
        std::cout << "=> Data tersimpan di 'hasil_kalibrasi.txt'\n";
    }  
    else{
        cout << "Gagal membuka file" << endl;
    }
}