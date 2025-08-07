#include <iostream>
#include <string.h>
using namespace std;

int koleksi = 0;
double nilai1[1];
char pilihan1;
double nilai2[1];
string matkul[2] = {"Kalkulus", "Algoritma"};
double rata_rata1[1];
double rata_rata2[1]; 

int main() {

    int jumlah;
    bool kondisi = true;

    struct mahasiswa {
        string nama;
        string kelas;
        int nilai[2][3];
    };

    struct mahasiswa data_mahasiswa[jumlah];

    while (kondisi)
    {
        cout << "Jumlah Mahasiswa : "; cin >> jumlah;
        for (int k = 0; k < jumlah; k++)
        {
            cout << "Data Mahasiswa ke-" << k + 1 << endl;
            cin.ignore();
            cout << "Nama   : "; getline(cin, data_mahasiswa[k].nama);
            cout << "Kelas  : "; getline(cin, data_mahasiswa[k].kelas);
            for (int i = 0; i < 2; i++)
            {
                if (i == 0)
                {
                    rata_rata1[k] = 0;
                    nilai1[k] = 0;
                    cout << "Masukkan Nilai Kalkulus Anda!!" << endl;
                    for (int j = 0; j < 3; j++)
                    {
                        cout << "Nilai ke-" << j + 1 << " : " ; cin >> data_mahasiswa[k].nilai[i][j];
                        rata_rata1[k]+=data_mahasiswa[k].nilai[i][j];
                    }
                    cout << endl;
                    nilai1[k]= rata_rata1[k] / 3.0;
    
                }

                else if (i == 1)
                {
                    rata_rata2[k] = 0;
                    nilai2[k] = 0;
                    cout << "Masukkan Nilai Algoritma Anda!!" << endl;
                    for (int j = 0; j < 3; j++)
                    {
                        cout << "Nilai ke-" << j + 1 << " : " ; cin >> data_mahasiswa[k].nilai[i][j];
                        rata_rata2[k]+=data_mahasiswa[k].nilai[i][j];
                    }
                    cout << endl;
                    nilai2[k] = rata_rata2[k] / 3.0;
                }
                
            }
        }
        
        cout << "=============================================" << endl;
        cout << "\t\t DATA MAHASISWA" << endl;
        cout << "=============================================" << endl;
        for (int k = 0; k < jumlah; k++)
        {
            cout << "=========================================" << endl;
            cout << "Data Mahasiswa ke-" << k + 1 << endl;
            cout << "=========================================" << endl;
            cout << "Nama   : " << data_mahasiswa[k].nama << endl;
            cout << "Kelas  : " << data_mahasiswa[k].kelas << endl;
            for (int i = 0; i < 2; i++)
            {
                if (i == 0) 
                {
                    for (int j = 0; j < 3; j++) {
                        cout << "Nilai Kalkulus ke-" << j + 1 << " : " << data_mahasiswa[k].nilai[i][j] << endl;
                    }
                    cout << "Rata-rata Nilai Kalkulus : " << nilai1[k] << endl;
                    cout << endl;
                }
                
                else if (i == 1) 
                {
                    for (int j = 0; j < 3; j++)
                    {
                        cout << "Nilai Algoritma ke-" << j + 1 << " : " << data_mahasiswa[k].nilai[i][j] << endl;
                    }
                    cout << "Rata-rata Nilai Algoritma : " << nilai2[k] << endl;
                    cout << endl;
                }

            }
            
        }

        cout << "Apakah Anda Ingin Mengulang? (y/n)"; cin >> pilihan1;
        if(pilihan1 == 'y') {
            kondisi = true;
        } else {
            kondisi = false;
        }
        
    }
   
    return 0;
}

