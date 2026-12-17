# Stack bằng Danh sách liên kết đơn

Cài đặt cấu trúc dữ liệu **Ngăn xếp (Stack — LIFO)** bằng **danh sách liên kết đơn (Singly Linked List)** trong ngôn ngữ C, kèm menu tương tác trên terminal.

## 1. Cấu trúc dữ liệu

```c
struct node {
    int data;
    struct node *next;
};

typedef struct node node;
```

- Mỗi `node` lưu giá trị nguyên `data` và con trỏ `next` trỏ tới node nằm ngay bên dưới nó trong stack.
- Con trỏ `top` trỏ tới node ở **đỉnh stack** (đầu danh sách liên kết, khởi tạo bằng `NULL` khi stack rỗng).
- **Quy tắc con trỏ**: Hàm làm thay đổi đỉnh stack dùng con trỏ cấp 2 (`node **top`: `push`, `pop`), hàm chỉ đọc/đếm dùng con trỏ cấp 1 (`node *top`: `TOP`, `size`).

## 2. Các hàm đã cài đặt

| Hàm | Chức năng | Độ phức tạp |
| :--- | :--- | :---: |
| `makeNode(int x)` | Cấp phát động (`malloc`) một node mới với giá trị `x`, `next = NULL` | `O(1)` |
| `push(node **top, int x)` | Tạo node mới và chèn vào đỉnh stack (đầu danh sách) | `O(1)` |
| `pop(node **top)` | Xóa node ở đỉnh stack và giải phóng bộ nhớ (`free`) | `O(1)` |
| `TOP(node *top)` | Trả về giá trị phần tử ở đỉnh stack (trả về `-1` nếu rỗng) | `O(1)` |
| `size(node *top)` | Duyệt danh sách để đếm số lượng phần tử hiện có trong stack | `O(n)` |

## 3. Menu tương tác (`main`)

Chương trình chạy vòng lặp menu với các chức năng:
- `1`: Thêm phần tử vào stack (`push`)
- `2`: Xóa phần tử khỏi stack (`pop`)
- `3`: Lấy phần tử đỉnh của stack (`TOP`, có kiểm tra stack rỗng trước khi in)
- `4`: Xem kích thước stack hiện tại (`size`)
- `0`: Thoát chương trình
