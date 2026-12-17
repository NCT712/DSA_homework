# Singly Linked List 

Cài đặt cấu trúc dữ liệu **Danh sách liên kết đơn (Singly Linked List)** bằng ngôn ngữ C kèm menu tương tác trên terminal.

## 1. Cấu trúc dữ liệu

```c
struct node {
    int data;
    struct node *next;
};

typedef struct node node;
```

- Mỗi `node` gồm giá trị nguyên `data` và con trỏ `next` trỏ tới node kế tiếp.
- **Quy tắc con trỏ trong tệp**:
  - **Con trỏ cấp 1 (`node *head`)**: Dùng cho các hàm chỉ đọc/duyệt, không làm thay đổi danh sách (`duyet`, `count`).
  - **Con trỏ cấp 2 (`node **head`)**: Dùng cho các hàm thêm/xóa làm thay đổi con trỏ `head` (`pushFront`, `pushBack`, `insertAnywhere`, `popFront`, `popBack`, `eraseAnywhere`).

## 2. Các hàm đã cài đặt

| Hàm | Chức năng | Độ phức tạp |
| :--- | :--- | :---: |
| `makeNode(int x)` | Cấp phát động (`malloc`) một node mới với giá trị `x`, `next = NULL` | `O(1)` |
| `duyet(node *head)` | Duyệt và in lần lượt các phần tử trong danh sách | `O(n)` |
| `count(node *head)` | Đếm tổng số node hiện có trong danh sách | `O(n)` |
| `pushFront(node **head, int x)` | Thêm node mới vào đầu danh sách | `O(1)` |
| `pushBack(node **head, int x)` | Thêm node mới vào cuối danh sách | `O(n)` |
| `insertAnywhere(node **head, int k, int x)` | Chèn node mới vào vị trí `k`  | `O(n)` |
| `popFront(node **head)` | Xóa node đầu danh sách và giải phóng bộ nhớ (`free`) | `O(1)` |
| `popBack(node **head)` | Xóa node cuối danh sách (có xử lý trường hợp 1 node) và `free` | `O(n)` |
| `eraseAnywhere(node **head, int k)` | Xóa node tại vị trí `k` (tính từ `1`) và `free` | `O(n)` |

## 3. Menu tương tác (`main`)

Chương trình chạy vòng lặp menu với các chức năng:
- `1`: Thêm phần tử vào đầu
- `2`: Thêm phần tử vào cuối
- `3`: Thêm phần tử vào vị trí bất kỳ `k`
- `4`: Xóa phần tử đầu
- `5`: Xóa phần tử cuối
- `6`: Xóa phần tử tại vị trí bất kỳ `k`
- `7`: Duyệt và in danh sách hiện tại
- `0`: Thoát chương trình

