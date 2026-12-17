# Stack bằng Mảng tĩnh 

Cài đặt cấu trúc dữ liệu **Ngăn xếp (Stack — LIFO)** bằng **mảng tĩnh toàn cục** trong ngôn ngữ C, kèm menu tương tác trên terminal.

## 1. Cấu trúc dữ liệu

```c
int n = 0;
int stk[10001];
```

- `stk[10001]`: Mảng tĩnh lưu trữ các phần tử kiểu `int` (sức chứa tối đa `10001` phần tử).
- `n`: Số lượng phần tử hiện có trong stack (khởi tạo bằng `0`). Phần tử ở đỉnh stack nằm tại chỉ số `n - 1`, còn vị trí trống kế tiếp là `n`.

## 2. Các hàm đã cài đặt

| Hàm | Chức năng | Độ phức tạp |
| :--- | :--- | :---: |
| `push(int x)` | Đẩy phần tử `x` vào đỉnh stack (`stk[n++] = x`) | `O(1)` |
| `pop()` | Xóa phần tử ở đỉnh stack (giảm `n` khi `n >= 1`) | `O(1)` |
| `top()` | Trả về giá trị phần tử ở đỉnh stack (`stk[n - 1]`) | `O(1)` |
| `size()` | Trả về số lượng phần tử hiện tại (`n`) | `O(1)` |

## 3. Menu tương tác (`main`)

Chương trình chạy vòng lặp menu với các chức năng:
- `1`: Thêm phần tử vào stack (`push`)
- `2`: Xóa phần tử khỏi stack (`pop`)
- `3`: Xem phần tử đỉnh của stack (`top`, có kiểm tra stack rỗng trước khi in)
- `4`: Xem kích thước stack hiện tại (`size`)
- `0`: Thoát chương trình

## 