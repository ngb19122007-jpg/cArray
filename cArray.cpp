#include "cArray.h"

// Khởi tạo đối tượng với mảng chưa có dữ liệu
cArray::cArray() : data(nullptr), n(0) {}

// Giải phóng mảng động để tránh rò rỉ bộ nhớ (Memory Leak)
cArray::~cArray() {
    if (data != nullptr) {
        delete[] data;
    }
}

// Cấp phát mảng mới và đổ dữ liệu ngẫu nhiên từ 0 đến 99
void cArray::TaoMangNgauNhien(int size) {
    n = size;
    data = new int[n]; // Cấp phát động
    srand(time(0));    // Khởi tạo bộ sinh số ngẫu nhiên theo thời gian thực
    for (int i = 0; i < n; i++) {
        data[i] = rand() % 100;
    }
}

// Duyệt mảng và in từng phần tử
void cArray::XuatMang() const {
    for (int i = 0; i < n; i++) {
        std::cout << data[i] << " ";
    }
    std::cout << std::endl;
}

// Đếm số lần x xuất hiện trong mảng
int cArray::DemX(int x) const {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (data[i] == x) count++;
    }
    return count;
}

// Kiểm tra tính chất tăng dần: Nếu có phần tử đứng trước > phần tử đứng sau -> Sai
bool cArray::KiemTraTangDan() const {
    for (int i = 0; i < n - 1; i++) {
        if (data[i] > data[i + 1]) return false;
    }
    return true;
}

// Tìm số lẻ nhỏ nhất bằng cách đặt lính canh
int cArray::TimLeNhoNhat() const {
    int minLe = -1; // Mặc định là -1 nếu không tìm thấy
    for (int i = 0; i < n; i++) {
        if (data[i] % 2 != 0) { // Kiểm tra số lẻ
            // Cập nhật minLe khi tìm thấy số lẻ đầu tiên hoặc số lẻ nhỏ hơn
            if (minLe == -1 || data[i] < minLe) {
                minLe = data[i];
            }
        }
    }
    return minLe;
}

// Kiểm tra số nguyên tố: Số > 1 và không chia hết cho số nào từ 2 đến căn bậc 2 của nó
bool cArray::laNguyenTo(int num) const {
    if (num < 2) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}

// Tìm số nguyên tố lớn nhất
int cArray::TimNguyenToLonNhat() const {
    int maxNT = -1;
    for (int i = 0; i < n; i++) {
        if (laNguyenTo(data[i])) { // Gọi hàm hỗ trợ kiểm tra SNT
            if (maxNT == -1 || data[i] > maxNT) {
                maxNT = data[i];
            }
        }
    }
    return maxNT;
}

// Thuật toán Selection Sort: Đưa phần tử nhỏ nhất về đầu mảng
void cArray::SapXepTangDan() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (data[i] > data[j]) std::swap(data[i], data[j]);
        }
    }
}

// Thuật toán Selection Sort: Đưa phần tử lớn nhất về đầu mảng
void cArray::SapXepGiamDan() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (data[i] < data[j]) std::swap(data[i], data[j]);
        }
    }
}
