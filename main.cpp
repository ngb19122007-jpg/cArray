#include "cArray.h"

int main() {
    cArray arr; // Tạo đối tượng của lớp cArray
    int n, x;

    std::cout << "Nhap so phan tu cua mang: ";
    std::cin >> n;

    // --- KIỂM THỬ TẠO VÀ XUẤT MẢNG ---
    arr.TaoMangNgauNhien(n);
    std::cout << "Mang ngau nhien vua tao: ";
    arr.XuatMang();

    // --- KIỂM THỬ ĐẾM X ---
    std::cout << "Nhap gia tri x can dem: ";
    std::cin >> x;
    std::cout << "So lan xuat hien cua " << x << " la: " << arr.DemX(x) << std::endl;

    // --- KIỂM THỬ TÍNH TĂNG DẦN ---
    if (arr.KiemTraTangDan())
        std::cout << "Mang dang tang dan." << std::endl;
    else
        std::cout << "Mang KHONG tang dan." << std::endl;

    // --- KIỂM THỬ TÌM SỐ LẺ NHỎ NHẤT ---
    int leMin = arr.TimLeNhoNhat();
    if (leMin != -1) std::cout << "So le nho nhat: " << leMin << std::endl;
    else std::cout << "Khong co so le trong mang." << std::endl;

    // --- KIỂM THỬ TÌM SỐ NGUYÊN TỐ LỚN NHẤT ---
    int ntMax = arr.TimNguyenToLonNhat();
    if (ntMax != -1) std::cout << "So nguyen to lon nhat: " << ntMax << std::endl;
    else std::cout << "Khong co so nguyen to trong mang." << std::endl;

    // --- KIỂM THỬ SẮP XẾP ---
    arr.SapXepTangDan();
    std::cout << "Mang sau khi sap xep tang dan: ";
    arr.XuatMang();

    arr.SapXepGiamDan();
    std::cout << "Mang sau khi sap xep giam dan: ";
    arr.XuatMang();

    return 0; // Kết thúc chương trình thành công
}
