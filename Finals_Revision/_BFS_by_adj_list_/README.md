# Duyệt Đồ thị theo Chiều rộng (BFS) bằng Danh sách kề (Adjacency List)

Cài đặt thuật toán **Duyệt đồ thị theo chiều rộng (Breadth-First Search — BFS)** trên **đồ thị vô hướng không trọng số** (`n` đỉnh, `m` cạnh) biểu diễn bằng **Danh sách kề (Adjacency List)** trong ngôn ngữ C (`main.c`).

## 1. Cấu trúc dữ liệu

```c
#define MAXSIZE 1000005

typedef struct node {
    int data;
    struct node *next;
} node;

int m, n;
node *head[MAXSIZE];
node *tail[MAXSIZE];
int visited[MAXSIZE];
int queue[MAXSIZE];
```

- `node`: Nút của danh sách liên kết đơn lưu đỉnh kề `data` và con trỏ `next`.
- `head[MAXSIZE]`, `tail[MAXSIZE]`: Mảng con trỏ quản lý đầu và cuối danh sách kề của từng đỉnh, cho phép thêm cạnh vào cuối danh sách trong `O(1)` và bảo toàn thứ tự nhập cạnh.
- `visited[MAXSIZE]`: Mảng đánh dấu đỉnh đã được đưa vào hàng đợi (`0`: chưa thăm, `1`: đã thăm).
- `queue[MAXSIZE]`: Mảng tĩnh mô phỏng hàng đợi FIFO dùng hai chỉ số `front` (đầu hàng đợi) và `back` (cuối hàng đợi) trong hàm `BFS`.

## 2. Các hàm đã cài đặt

| Hàm | Chức năng | Độ phức tạp |
| :--- | :--- | :---: |
| `makeNode(int newData)` | Cấp phát động (`malloc`) một node mới lưu đỉnh `newData`, `next = NULL` | `O(1)` |
| `addEdge(int u, int v)` | Thêm đỉnh `v` vào cuối danh sách kề của đỉnh `u` qua `head[u]` và `tail[u]` | `O(1)` |
| `init()` | Nhập `n`, `m` và `m` cạnh vô hướng `(u, v)`, gọi `addEdge(u, v)` và `addEdge(v, u)` | `O(m)` |
| `BFS(int x)` | Duyệt theo chiều rộng từ đỉnh `x` bằng hàng đợi `queue[]`: lấy đỉnh `out` ở đầu hàng đợi, in `out` và đẩy các đỉnh kề chưa thăm vào cuối hàng đợi | `O(n + m)` |

- **Độ phức tạp bộ nhớ**: `O(n + m)` cho danh sách kề, mảng đánh dấu và hàng đợi.

## 3. Luồng thực thi (`main`)

1. Gọi `init()` để nhập số đỉnh `n`, số cạnh `m` và danh sách `m` cạnh vô hướng `(u, v)`.
2. Nhập đỉnh xuất phát `x`.
3. Gọi `BFS(x)` để duyệt theo từng lớp khoảng cách từ `x` và in thứ tự các đỉnh được thăm ra màn hình.
