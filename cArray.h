#ifndef CARRAY_H
#define CARRAY_H

#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>

class cArray {
private:
    int* data;   // Con trỏ dùng để quản lý bộ nhớ động cho mảng
    int n;       // Biến lưu trữ số lượng phần tử thực tế trong mảng

public:
    // Phương thức thiết lập (Constructor): Khởi tạo mảng rỗng
    cArray();

    // Phương thức hủy (Destructor): Giải phóng bộ nhớ động khi đối tượng bị hủy
    ~cArray();

    // Nhóm phương thức xử lý dữ liệu theo yêu cầu đề bài
    void TaoMangNgauNhien(int size); // Tạo mảng với giá trị ngẫu nhiên
    void XuatMang() const;           // Xuất các phần tử trong mảng ra màn hình
    int DemX(int x) const;           // Đếm số lần xuất hiện của giá trị x
    bool KiemTraTangDan() const;     // Kiểm tra mảng có được sắp xếp tăng dần không
    int TimLeNhoNhat() const;        // Tìm giá trị số lẻ nhỏ nhất
    int TimNguyenToLonNhat() const;  // Tìm số nguyên tố lớn nhất trong mảng

    // Nhóm phương thức sắp xếp
    void SapXepTangDan();            // Sắp xếp mảng tăng dần (Selection Sort)
    void SapXepGiamDan();            // Sắp xếp mảng giảm dần

    // Hàm bổ trợ: Kiểm tra một số có phải số nguyên tố hay không
    bool laNguyenTo(int n) const;
};

#endif
