#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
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
Hoten(""),DiaChi(""),sdt(""){}
thongtinkhachhang::thongtinkhachhang(string hoten,string sdt,string diachi):
Hoten(hoten), DiaChi(diachi),sdt(sdt){}
void thongtinkhachhang::nhap(){
	cout<<"ten khach hang: ";
	cin>>Hoten;
	cout<<"Dia chi: ";
	cin>>DiaChi;
	cout<<"So dien thoai";
	cin>>sdt;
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
	cin>>ten_hang_hoa;
	cout<<"don_vi_tinh: ";
	cin>>don_vi_tinh;
	cout<<"so luong: ";
	cin>>so_luong;
	cout<<"Don gha: ";
	cin>>don_gia;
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
		void nhap();
		void hien_thi() const;
		double tinh_tong() const;
};
void HoaDon::nhap(){
	cout<<"\n===== NHAP THONG TIN HOA DON =====\n";
	cout<<"Ma hoa don: ";
	cin>>ma_hd;
	cout<<"Ngay lap: ";
	cin>>ngay;
	cout<<"\nSo luong san pham : ";
	cin>>so_sp;
	
}
