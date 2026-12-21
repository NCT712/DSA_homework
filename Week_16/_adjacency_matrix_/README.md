# Biểu diễn Đồ thị bằng Ma trận kề (Adjacency Matrix)

Cài đặt biểu diễn **đồ thị vô hướng không trọng số** (`n` đỉnh, `m` cạnh) bằng cấu trúc **Ma trận kề (Adjacency Matrix)** trong ngôn ngữ C (`_adjacency_matrix_.c`).

## 1. Cấu trúc dữ liệu

- Dùng mảng hai chiều toàn cục `int a[1005][1005]` (tự động khởi tạo toàn bộ phần tử bằng `0`, phù hợp với đồ thị có `n <= 1000` đỉnh, đánh số từ `1` đến `n`).
- Ý nghĩa phần tử `a[u][v]`:
  - `a[u][v] = 1`: Có cạnh nối giữa đỉnh `u` và đỉnh `v`.
  - `a[u][v] = 0`: Không có cạnh nối giữa đỉnh `u` và đỉnh `v`.
- Vì là **đồ thị vô hướng**, mỗi cạnh `(u, v)` được đánh dấu đối xứng ở cả hai chiều: `a[u][v] = 1` và `a[v][u] = 1`.

## 2. Đánh giá độ phức tạp

| Thao tác / Tiêu chí | Độ phức tạp |
| :--- | :---: |
| Thêm một cạnh `(u, v)` | `O(1)` |
| Kiểm tra hai đỉnh `u, v` có nối với nhau không | `O(1)` |
| Duyệt và in toàn bộ ma trận kề | `O(n^2)` |
| Độ phức tạp bộ nhớ | `O(n^2)` |

## 3. Luồng thực thi (`main`)

1. Nhập số đỉnh `n` và số cạnh `m`.
2. Lặp `m` lần nhập từng cạnh `(u, v)` và gán `a[u][v] = 1`, `a[v][u] = 1`.
3. Duyệt hai vòng lặp lồng nhau (`i` và `j` chạy từ `1` đến `n`) để in ma trận kề kích thước `n × n` ra màn hình.
