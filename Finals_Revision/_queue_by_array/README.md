# Queue bằng Mảng tĩnh

Cài đặt cấu trúc dữ liệu **Hàng đợi (Queue — FIFO)** bằng **mảng tĩnh toàn cục** trong ngôn ngữ C, kèm menu tương tác trên terminal.

## 1. Cấu trúc dữ liệu

```c
#define max_n 100000

int q[100000];
int n;
```

- `q[100000]`: Mảng tĩnh lưu trữ các phần tử kiểu `int` (sức chứa tối đa `max_n = 100000` phần tử).
- `n`: Số lượng phần tử hiện có trong queue (biến toàn cục tự khởi tạo bằng `0`). Phần tử đầu hàng đợi luôn nằm tại `q[0]`, còn phần tử cuối nằm tại `q[n - 1]`.

## 2. Các hàm đã cài đặt

| Hàm | Chức năng | Độ phức tạp |
| :--- | :--- | :---: |
| `size()` | Trả về số lượng phần tử hiện tại (`n`) | `O(1)` |
| `empty()` | Kiểm tra queue có rỗng hay không (`n == 0`, trả về `bool`) | `O(1)` |
| `push(int x)` | Thêm phần tử `x` vào cuối queue (`q[n++] = x`, bỏ qua nếu đã đầy `max_n`) | `O(1)` |
| `pop()` | Xóa phần tử đầu queue bằng cách dịch trái toàn bộ các phần tử còn lại và giảm `n` | `O(n)` |
| `front()` | Trả về giá trị phần tử ở đầu queue (`q[0]`) | `O(1)` |
| `duyet()` | Duyệt và in lần lượt các phần tử trong queue từ đầu đến cuối | `O(n)` |

## 3. Menu tương tác (`main`)

Chương trình chạy vòng lặp menu với các chức năng:
- `1`: Thêm phần tử vào queue (`push`)
- `2`: Xóa phần tử khỏi queue (`pop`)
- `3`: Lấy phần tử đầu của queue (`front`, có kiểm tra queue rỗng trước khi in)
- `4`: Xem kích thước queue hiện tại (`size`)
- `5`: Kiểm tra queue rỗng (`empty`)
- `6`: Duyệt và in các phần tử trong queue (`duyet`)
- `0`: Thoát chương trình
