# Duyệt Đồ thị theo Chiều sâu (DFS) bằng Danh sách kề (Adjacency List)

Cài đặt thuật toán **Duyệt đồ thị theo chiều sâu (Depth-First Search — DFS)** trên **đồ thị vô hướng không trọng số** (`n` đỉnh, `m` cạnh) biểu diễn bằng **Danh sách kề (Adjacency List)** trong ngôn ngữ C (`main.c`).

## 1. Cấu trúc dữ liệu

```c
#define MAXSIZE 1000005

typedef struct node {
    int data;
    struct node *next;
} node;

int n, m;
node *head[MAXSIZE];
node *tail[MAXSIZE];
int visited[MAXSIZE];
```

- `node`: Mỗi nút trong danh sách liên kết đơn lưu đỉnh kề `data` và con trỏ `next` trỏ tới đỉnh kề tiếp theo.
- `head[MAXSIZE]`, `tail[MAXSIZE]`: Cặp mảng con trỏ quản lý **đầu** và **cuối** danh sách kề của từng đỉnh, giúp thao tác chèn đỉnh kề mới vào cuối danh sách đạt `O(1)` và giữ nguyên thứ tự nhập cạnh.
- `visited[MAXSIZE]`: Mảng đánh dấu đỉnh đã thăm (mảng toàn cục tự khởi tạo bằng `0`; `visited[u] = 1` nghĩa là đỉnh `u` đã được thăm).

## 2. Các hàm đã cài đặt

| Hàm | Chức năng | Độ phức tạp |
| :--- | :--- | :---: |
| `makeNode(int v)` | Cấp phát động (`malloc`) một node mới lưu đỉnh `v`, `next = NULL` | `O(1)` |
| `addEdge(int u, int v)` | Thêm đỉnh `v` vào cuối danh sách kề của đỉnh `u` thông qua `head[u]` và `tail[u]` | `O(1)` |
| `init()` | Nhập `n`, `m` và `m` cạnh vô hướng `(u, v)`, gọi `addEdge(u, v)` và `addEdge(v, u)` | `O(m)` |
| `DFS(int x)` | Duyệt đệ quy theo chiều sâu từ đỉnh `x`: in `x`, đánh dấu `visited[x] = 1`, rồi gọi đệ quy sang các đỉnh kề chưa thăm | `O(n + m)` |

- **Độ phức tạp bộ nhớ**: `O(n + m)` cho danh sách kề (`2m` node được cấp phát cho đồ thị vô hướng).

## 3. Luồng thực thi (`main`)

1. Gọi `init()` để nhập số đỉnh `n`, số cạnh `m` và danh sách `m` cạnh vô hướng `(u, v)`.
2. Nhập đỉnh xuất phát `x`.
3. Gọi `DFS(x)` để duyệt và in thứ tự các đỉnh được thăm trong thành phần liên thông chứa `x` ra màn hình.
