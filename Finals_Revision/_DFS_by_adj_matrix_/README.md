# Duyệt Đồ thị theo Chiều sâu (DFS) bằng Ma trận kề (Adjacency Matrix)

Cài đặt thuật toán **Duyệt đồ thị theo chiều sâu (Depth-First Search — DFS)** trên **đồ thị vô hướng không trọng số** (`n` đỉnh, `m` cạnh) biểu diễn bằng **Ma trận kề (Adjacency Matrix)** trong ngôn ngữ C (`main.c`).

## 1. Cấu trúc dữ liệu

```c
#define MAXSIZE 1005

int n, m;
int adj[MAXSIZE][MAXSIZE];
int visited[MAXSIZE];
```

- `adj[MAXSIZE][MAXSIZE]`: Mảng hai chiều toàn cục biểu diễn ma trận kề (tự động khởi tạo bằng `0`, phù hợp với đồ thị có `n <= 1000` đỉnh đánh số từ `1` đến `n`):
  - `adj[u][v] = 1`: Có cạnh nối giữa đỉnh `u` và đỉnh `v`.
  - `adj[u][v] = 0`: Không có cạnh nối giữa đỉnh `u` và đỉnh `v`.
- `visited[MAXSIZE]`: Mảng đánh dấu các đỉnh đã thăm (`0`: chưa thăm, `1`: đã thăm).

## 2. Các hàm đã cài đặt

| Hàm | Chức năng | Độ phức tạp |
| :--- | :--- | :---: |
| `init()` | Nhập `n`, `m` và `m` cạnh vô hướng `(u, v)`, đánh dấu đối xứng `adj[u][v] = adj[v][u] = 1` | `O(m)` |
| `DFS(int x)` | Duyệt đệ quy theo chiều sâu từ đỉnh `x`: in `x`, gán `visited[x] = 1`, duyệt `i` từ `1` đến `n` để thăm các đỉnh kề chưa thăm | `O(n^2)` |

- **Độ phức tạp bộ nhớ**: `O(n^2)` để lưu trữ ma trận kề.

> **Lưu ý trong mã nguồn gốc**: Tại dòng 23 của `main.c`, lời gọi đệ quy đang viết `dfs(i)` (chữ thường) trong khi tên hàm được định nghĩa là `DFS(int x)` (chữ hoa). Khi biên dịch trên C chuẩn (phân biệt hoa/thường), cần đổi `dfs(i)` thành `DFS(i)`.

## 3. Luồng thực thi (`main`)

1. Gọi `init()` để nhập số đỉnh `n`, số cạnh `m` và xây dựng ma trận kề từ `m` cạnh vô hướng `(u, v)`.
2. Nhập đỉnh xuất phát `x`.
3. Gọi `DFS(x)` để duyệt và in thứ tự các đỉnh được thăm trong thành phần liên thông chứa `x` ra màn hình.
