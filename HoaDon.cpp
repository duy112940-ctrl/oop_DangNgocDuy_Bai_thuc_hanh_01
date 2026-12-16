#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
void doc_chuoi(string &s){
	char tam[100];
	cin.getline(tam,100);
	s=tam;
}
class thongtinkhachhang{
	private:
		string Hoten;
		string sdt;
		string DiaChi;
	public:
		thongtinkhachhang();
		thongtinkhachhang(string hoten,string sdt,string diachi);
		void nhap();
		void hien_thi() const;
};
thongtinkhachhang::thongtinkhachhang():
Hoten(""),sdt(""),DiaChi(""){}
thongtinkhachhang::thongtinkhachhang(string hoten,string sdt,string diachi):
Hoten(hoten),sdt(sdt),DiaChi(diachi){}
void thongtinkhachhang::nhap(){
	cout<<"ten khach hang: ";
	doc_chuoi(Hoten);
	cout<<"Dia chi: ";
	doc_chuoi(DiaChi);
	cout<<"So dien thoai: ";
	doc_chuoi(sdt);
}
void thongtinkhachhang::hien_thi() const{
	cout<<"ten khach hang: "<<Hoten<<endl;
	cout<<"Dia chi: "<<DiaChi<<endl;
	cout<<"So dien thoai: "<<sdt<<endl;
}
class hanghoa{
	private:
		string ten_hang_hoa;
		string don_vi_tinh;
		int so_luong;
		double don_gia;
		double thanh_tien;
	public:
		hanghoa();
		hanghoa(string ten,string dvt,int sl,double dg,double total);
		double tong_tien() const;
		void nhap();
		void hien_thi() const;
};
hanghoa::hanghoa():
ten_hang_hoa(""),don_vi_tinh(""),so_luong(0),don_gia(0),thanh_tien(0){}
hanghoa::hanghoa(string ten,string dvt,int sl,double dg,double total):
ten_hang_hoa(ten),don_vi_tinh(dvt),so_luong(sl),don_gia(dg),thanh_tien(total){}
double hanghoa::tong_tien() const{
	return so_luong*don_gia;
}
void hanghoa::nhap(){
	cout<<"ten hang hoa: ";
	doc_chuoi(ten_hang_hoa);
	cout<<"don_vi_tinh: ";
	doc_chuoi(don_vi_tinh);
	cout<<"so luong: ";
	cin>>so_luong;
	cin.ignore(80,'\n');
	cout<<"Don gia: ";
	cin>>don_gia;
	cin.ignore(80,'\n');
	thanh_tien=tong_tien();
}
void hanghoa::hien_thi() const{
	cout<<"Ten hang hoa: "<<ten_hang_hoa<<"| Don vi tinh: "<<don_vi_tinh<<"| So luong: "<<so_luong<<"| Don gia: "<<fixed<<setprecision(0)<<don_gia<<"| Thanh tien: "<<tong_tien()<<endl;
}
class HoaDon{
	private:
		string ma_hd,ngay;
		thongtinkhachhang kh;
		hanghoa ds[15];
		int so_sp;
		double thue;
		string thanh_toan;
	public:
		HoaDon();
		void nhap();
		void hien_thi() const;
		double tinh_tong() const;
};
HoaDon::HoaDon():
so_sp(0),thue(0){}
void HoaDon::nhap(){
	cout<<"===== NHAP THONG TIN HOA DON =====\n";
	cout<<"Ma hoa don: ";
	doc_chuoi(ma_hd);
	cout<<"Ngay lap: ";
	doc_chuoi(ngay);
	kh.nhap();
	cout<<"So luong san pham : ";
	cin>>so_sp;
	cin.ignore(80,'\n');
	if(so_sp<0) so_sp=0;
	if(so_sp>15) so_sp=15;
	for(int i=0;i<so_sp;i++){
		cout<<"--- San pham "<<i+1<<" ---\n";
		ds[i].nhap();
	}
	cout<<"Thue GTGT (%): ";
	cin>>thue;
	cin.ignore(80,'\n');
	cout<<"Thanh toan (Tien mat/Chuyen khoan/Quet the/Khac): ";
	doc_chuoi(thanh_toan);
}
double HoaDon::tinh_tong() const{
	double tong=0;
	for(int i=0;i<so_sp;i++) tong+=ds[i].tong_tien();
	return tong+tong*thue/100;
}
void HoaDon::hien_thi() const{
	cout<<"\n===== HOA DON BAN HANG =====\n";
	cout<<"Ma hoa don: "<<ma_hd<<endl;
	cout<<"Ngay lap: "<<ngay<<endl;
	kh.hien_thi();
	for(int i=0;i<so_sp;i++){
		cout<<i+1<<". ";
		ds[i].hien_thi();
	}
	cout<<fixed<<setprecision(0);
	cout<<"Thue GTGT: "<<thue<<"%"<<endl;
	cout<<"TONG THANH TOAN: "<<tinh_tong()<<endl;
	cout<<"Thanh toan: "<<thanh_toan<<endl;
}
int main(){
	HoaDon hd;
	int chon;
	do{
		cout<<"\n1. Nhap hoa don";
		cout<<"\n2. Hien thi hoa don";
		cout<<"\n0. Thoat";
		cout<<"\nChon: ";
		if(!(cin>>chon)) break;
		cin.ignore(80,'\n');
		switch(chon){
			case 1:
				hd.nhap(); break;
			case 2:
				hd.hien_thi(); break;
			case 0:
				cout<<"Bye\n"; break;
			default:
				cout<<"Chon sai, moi chon lai!\n";
		}
	}while(chon!=0);
	return 0;
}
