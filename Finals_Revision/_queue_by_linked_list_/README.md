# Queue bằng Danh sách liên kết đơn

Cài đặt cấu trúc dữ liệu **Hàng đợi (Queue — FIFO)** bằng **danh sách liên kết đơn (Singly Linked List)** trong ngôn ngữ C, kèm menu tương tác trên terminal.

## 1. Cấu trúc dữ liệu

```c
struct node {
    int data;
    struct node *next;
};

typedef struct node node;
```

- Mỗi `node` lưu giá trị nguyên `data` và con trỏ `next` trỏ tới node đứng ngay sau nó trong hàng đợi.
- Con trỏ `front` trỏ tới node ở **đầu queue** (đầu danh sách liên kết, khởi tạo bằng `NULL` khi queue rỗng).
- **Quy tắc con trỏ**: Hàm làm thay đổi danh sách dùng con trỏ cấp 2 (`node **front`: `push`, `pop`), hàm chỉ đọc/duyệt/đếm dùng con trỏ cấp 1 (`node *front`: `size`, `empty`, `front_value`, `duyet`).

## 2. Các hàm đã cài đặt

| Hàm | Chức năng | Độ phức tạp |
| :--- | :--- | :---: |
| `makeNode(int x)` | Cấp phát động (`malloc`) một node mới với giá trị `x`, `next = NULL` | `O(1)` |
| `size(node *front)` | Duyệt danh sách để đếm số lượng phần tử hiện có trong queue | `O(n)` |
| `empty(node *front)` | Kiểm tra queue có rỗng hay không (`front == NULL`, trả về `bool`) | `O(1)` |
| `push(node **front, int x)` | Tạo node mới và chèn vào cuối queue (cuối danh sách) | `O(n)` |
| `pop(node **front)` | Xóa node ở đầu queue và giải phóng bộ nhớ (`free`) | `O(1)` |
| `front_value(node *front)` | Trả về giá trị phần tử ở đầu queue (trả về `-1` nếu rỗng) | `O(1)` |
| `duyet(node *front)` | Duyệt và in lần lượt các phần tử trong queue từ đầu đến cuối | `O(n)` |

## 3. Menu tương tác (`main`)

Chương trình chạy vòng lặp menu với các chức năng:
- `1`: Thêm phần tử vào queue (`push`)
- `2`: Xóa phần tử khỏi queue (`pop`)
- `3`: Lấy phần tử đầu của queue (`front_value`, có kiểm tra queue rỗng trước khi in)
- `4`: Xem kích thước queue hiện tại (`size`)
- `5`: Kiểm tra queue rỗng (`empty`)
- `6`: Duyệt và in các phần tử trong queue (`duyet`)
- `0`: Thoát chương trình
