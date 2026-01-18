#include <iostream>
using namespace std;

int main(){
    int jumlah;
    string nama[100];
    float tugas[100], UTS[100], UAS[100], nilaiakhir[100];

    cout<<endl<<"Masukkan Jumlah Mahasiswa: ";
    cin>>jumlah;

    for(int i=0; i<jumlah; i++){
        cout<<"Masukkan Nama Mahasiswa ke-"<<i+1<<": ";
        cin>>nama[i];
        cout<<"Masukkan Nilai Tugas: ";
        cin>>tugas[i];
        cout<<"Masukkan Nilai UTS: ";
        cin>>UTS[i];
        cout<<"Masukkan Nilai UAS: ";
        cin>>UAS[i];

        nilaiakhir[i] = (0.2 * tugas[i]) + (0.4 * UTS[i]) + (0.4 * UAS[i]);
    }

    cout<<endl<<"===DAFTAR NILAI MAHASISWA==="<<endl;
    char grade;
    string status;
    
    for(int i=0; i< jumlah; i++){
        if(nilaiakhir[i] >= 85){
            grade = 'A';
            status = "LULUS";
        }
        else if (nilaiakhir[i] >= 70){
            grade = 'B';
            status = "LULUS";
        }
        else if (nilaiakhir[i] >= 55){
            grade = 'C';
            status = "LULUS";
        }
        else if (nilaiakhir[i] >= 40){
            grade = 'D';
            status = "TIDAK LULUS";
        }
        else{
            grade = 'E';
            status = "TIDAK LULUS";
        }

        cout<<"Nama Mahasiswa: "<<nama[i]<<endl;
        cout<<"Nilai AKhir: "<<nilaiakhir[i]<<endl;
        cout<<"Grade: "<<grade<<endl;
        cout<<"Keterangan: "<<status<<endl;
        cout<<"===================="<<endl;

    }
    return 0;
}