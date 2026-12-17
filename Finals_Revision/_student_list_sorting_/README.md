# Sắp xếp danh sách sinh viên bằng Danh sách liên kết đơn

Cài đặt chương trình lưu trữ và **sắp xếp danh sách sinh viên** bằng **danh sách liên kết đơn (Singly Linked List)** kết hợp thuật toán **Selection Sort** trong ngôn ngữ C thuần.

## 1. Cấu trúc dữ liệu

```c
struct sinhvien {
    char ten[100];
    double diem;
};

typedef struct sinhvien sinhvien;

struct node {
    sinhvien data;
    struct node *next;
};

typedef struct node node;
```

- `sinhvien` lưu thông tin của từng sinh viên gồm chuỗi ký tự `ten` (tối đa 99 ký tự + `'\0'`) và số thực `diem`.
- Mỗi `node` chứa một cấu trúc `sinhvien data` và con trỏ `next` trỏ tới node đứng ngay sau nó trong danh sách.
- Con trỏ `head` trỏ tới node đầu danh sách (khởi tạo bằng `NULL` khi danh sách rỗng).
- **Quy tắc con trỏ**: Các hàm thao tác/cập nhật danh sách dùng con trỏ cấp 2 (`node **head`: `pushBack`, `sapxep`), hàm chỉ đọc/duyệt dùng con trỏ cấp 1 (`node *head`: `duyet`).

## 2. Các hàm đã cài đặt

| Hàm | Chức năng | Độ phức tạp |
| :--- | :--- | :---: |
| `makeNode(sinhvien x)` | Cấp phát động (`malloc`) một node mới lưu sinh viên `x`, `next = NULL` | `O(1)` |
| `pushBack(node **head, sinhvien x)` | Tạo node mới và chèn sinh viên `x` vào cuối danh sách | `O(n)` |
| `duyet(node *head)` | Duyệt danh sách và in tên kèm điểm (`%.2lf`) của từng sinh viên | `O(n)` |
| `my_strcmp(char *s1, char *s2)` | Tự cài đặt hàm so sánh hai chuỗi theo thứ tự từ điển (mã ASCII) | `O(L)` |
| `sapxep(node **head)` | Sắp xếp danh sách bằng **Selection Sort** (tăng dần theo điểm; nếu trùng điểm thì xếp tăng dần theo tên nhờ `my_strcmp`) bằng cách hoán đổi `data` giữa hai node | `O(n^2)` |
| `nhap()` | Nhập thông tin một sinh viên (`ten` và `diem`) từ bàn phím bằng `scanf` | `O(1)` |

## 3. Luồng thực thi (`main`)

Chương trình chạy tuần tự trên terminal gồm các bước:
- Nhập số lượng sinh viên `n`.
- Lặp `n` lần: nhập từng sinh viên bằng `nhap()` và thêm vào cuối danh sách bằng `pushBack(&head, x)`.
- In danh sách sinh viên ban đầu (`duyet(head)`).
- Sắp xếp danh sách (`sapxep(&head)`) rồi in lại danh sách sau khi sắp xếp (`duyet(head)`).
