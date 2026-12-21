# Biểu diễn Đồ thị bằng Danh sách kề (Adjacency List)

Cài đặt biểu diễn **đồ thị vô hướng** (`n` đỉnh, `m` cạnh) bằng cấu trúc **Danh sách kề (Adjacency List)** trên hai ngôn ngữ **C** (`main.c`) và **C++** (`main.cpp`).

## 1. Mô tả hai tệp mã nguồn

- **`main.c` (Ngôn ngữ C thuần — Mảng danh sách liên kết đơn)**:
  - Khai báo `struct Node` gồm `data` (lưu đỉnh kề) và con trỏ `next`.
  - Dùng mảng con trỏ `Node *adj[1000005]`, trong đó mỗi `adj[u]` đóng vai trò là con trỏ `head` của danh sách liên kết chứa các đỉnh kề với đỉnh `u`.
  - Hàm `addEdge(int u, int v)` dùng `malloc` tạo node mới và chèn trực tiếp vào **đầu** danh sách `adj[u]` (tương đương thao tác `pushFront`, độ phức tạp `O(1)`).

- **`main.cpp` (Ngôn ngữ C++ — STL `std::vector`)**:
  - Dùng mảng động `vector<int> adj[1000005]`.
  - Thêm đỉnh kề vào **cuối** vector bằng `adj[u].push_back(v)` (viết tắt qua `#define pb push_back`, độ phức tạp trung bình `O(1)`).

## 2. So sánh nhanh `main.c` và `main.cpp`

| Tiêu chí | `main.c` (C) | `main.cpp` (C++) |
| :--- | :--- | :--- |
| Cấu trúc lưu trữ | `Node *adj[1000005]` (Danh sách liên kết) | `vector<int> adj[1000005]` (Mảng động STL) |
| Thao tác thêm cạnh | `addEdge(u, v)` — chèn vào **đầu** (`O(1)`) | `adj[u].pb(v)` — chèn vào **cuối** (`O(1)`) |
| Thứ tự đỉnh kề in ra | Ngược với thứ tự nhập cạnh | Giữ nguyên theo thứ tự nhập cạnh |
| Độ phức tạp bộ nhớ | `O(n + m)` | `O(n + m)` |

## 3. Luồng thực thi (`main`)

Cả hai chương trình có chung luồng xử lý:
1. Nhập số đỉnh `n` và số cạnh `m`.
2. Lặp `m` lần nhập từng cạnh vô hướng `(u, v)` và thêm theo cả hai chiều (`u -> v` và `v -> u`).
3. Duyệt các đỉnh từ `1` đến `n` và in danh sách các đỉnh kề theo định dạng `i: v1 v2 ...` trên từng dòng.
