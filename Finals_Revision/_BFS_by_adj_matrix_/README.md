# Duyệt Đồ thị theo Chiều rộng (BFS) bằng Ma trận kề (Adjacency Matrix)

Cài đặt thuật toán **Duyệt đồ thị theo chiều rộng (Breadth-First Search — BFS)** trên **đồ thị vô hướng không trọng số** (`n` đỉnh, `m` cạnh) biểu diễn bằng **Ma trận kề (Adjacency Matrix)** trong ngôn ngữ C (`main.c`).

## 1. Cấu trúc dữ liệu

```c
#define MAXSIZE 1005

int n, m;
int adj[MAXSIZE][MAXSIZE];
int visited[MAXSIZE];
int queue[MAXSIZE];
```

- `adj[MAXSIZE][MAXSIZE]`: Mảng hai chiều toàn cục biểu diễn ma trận kề (tự động khởi tạo bằng `0`, phù hợp với đồ thị có `n <= 1000` đỉnh đánh số từ `1` đến `n`):
  - `adj[u][v] = 1`: Có cạnh nối giữa đỉnh `u` và đỉnh `v`.
  - `adj[u][v] = 0`: Không có cạnh nối giữa đỉnh `u` và đỉnh `v`.
- `visited[MAXSIZE]`: Mảng đánh dấu đỉnh đã được đưa vào hàng đợi (`0`: chưa thăm, `1`: đã thăm).
- `queue[MAXSIZE]`: Mảng tĩnh mô phỏng hàng đợi FIFO dùng hai chỉ số `front` và `back` trong hàm `BFS`.

## 2. Các hàm đã cài đặt

| Hàm | Chức năng | Độ phức tạp |
| :--- | :--- | :---: |
| `init()` | Nhập `n`, `m` và `m` cạnh vô hướng `(u, v)`, đánh dấu đối xứng `adj[u][v] = adj[v][u] = 1` | `O(m)` |
| `BFS(int x)` | Duyệt theo chiều rộng từ đỉnh `x` bằng hàng đợi `queue[]`: lấy đỉnh `out` ở đầu hàng đợi, in `out` và quét hàng `adj[out][1..n]` để đẩy các đỉnh kề chưa thăm vào hàng đợi | `O(n^2)` |

- **Độ phức tạp bộ nhớ**: `O(n^2)` để lưu trữ ma trận kề.

## 3. Luồng thực thi (`main`)

1. Gọi `init()` để nhập số đỉnh `n`, số cạnh `m` và xây dựng ma trận kề từ `m` cạnh vô hướng `(u, v)`.
2. Nhập đỉnh xuất phát `x`.
3. Gọi `BFS(x)` để duyệt theo từng lớp khoảng cách từ `x` và in thứ tự các đỉnh được thăm ra màn hình.
