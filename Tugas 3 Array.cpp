#include<iostream>
#include <iomanip>
using namespace std;

int main(){
	char JenisPotong[3];
	int HargaSatuan[3];
	int BanyakPotong[100];
	int JumlahHarga[3];
	int BanyakJenis;
	int JumlahBayar=0;
	
	cout<<"GEROBAK FRIED CHIKEN\n";
	cout<<"--------------------\n";
	cout<<"Kode Jenis Harga\n";
	cout<<"--------------------\n";
	cout<<"D     Dada  Rp. 2500\n";
	cout<<"P     Paha  Rp. 2500\n";
	cout<<"S     Sayap Rp. 2500\n";
	cout<<"---------------------\n"<<endl;
	
	cout<<"Banyal Jenis : ";
	cin>>BanyakJenis;
	cout<<endl;
	
	for (int a=0; a<BanyakJenis; a++){
		cout<<"Jenis Ke- "<<a+1<<endl;
		cout<<"Jenis Potong[D/P/S] : ";
		cin>>JenisPotong[a];
		cout<<"Banyak Potong : ";
		cin>>BanyakPotong[a];
		cout<<endl;
		
	if (JenisPotong[a]=='D' || JenisPotong[a]=='d'){
		HargaSatuan[a] = 2500;
	}else if (JenisPotong[a]=='P' || JenisPotong[a]=='P'){
		HargaSatuan[a] = 2000;
	}else if (JenisPotong[a]=='S' || JenisPotong[a]=='S'){
		HargaSatuan[a] = 1500;
	}else{
		HargaSatuan[a] = 0;
	}
	JumlahHarga[a] = HargaSatuan[a]*BanyakPotong[a];
	JumlahBayar = JumlahBayar + JumlahHarga[a];
	}
	system("cls");
	cout<<"\nGEROBAL FRIED CHIKEN\n";
	cout<<"-----------------------------------------\n";
	cout<<"No."<<setw(4)<<"Jenis"<<setw(16)<<"Harga"<<setw(11)<<"Banyak"<<setw(10)<<"Jumlah"<<endl;
	cout<<setw(9)<<"Potong"<<setw(16)<<"Satuan"<<setw(8)<<"Beli"<<setw(11)<<"Harga"<<endl;
	cout<<"-----------------------------------------\n";
	
	for (int b=0; b<BanyakJenis; b++){
		cout<<setiosflags(ios::left)<<setw(3)<<b+1<<setw(16);
		if (JenisPotong[b]=='D' || JenisPotong[b]=='P'){
			cout<<"Dada";
		}else if (JenisPotong[b]=='P' || JenisPotong[b]=='P'){
			cout<<"Paha";	
		}else{
			cout<<"Tidak Ada Dalam Menu";
		}
		cout<<setw(2)<<"Rp. "<<setw(7)<<HargaSatuan[b]<<setw(10)<<BanyakPotong[b]<<setw(2)<<"Rp. "<<JumlahHarga[b]<<endl;
	}
	double Pajak = JumlahBayar * 0.10;
	double TotalBayar = JumlahBayar + Pajak;
	
	cout<<"-----------------------------------------"<<endl;
	cout<<resetiosflags(ios::left)<<setw(40)<<"Jumlah Bayar Rp. "<<JumlahBayar<<endl;
	cout<<resetiosflags(ios::left)<<setw(40)<<"Pajak 10%    Rp. "<<Pajak<<endl;
	cout<<resetiosflags(ios::left)<<setw(40)<<"Total Bayar  Rp. "<<TotalBayar<<endl;
}
