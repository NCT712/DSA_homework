# Shortest covering superstring

**Chủ đề** Greedy · **Mức độ** Khó

## A. Đề bài

Nhập tối đa 12 từ không rỗng. In chuỗi ngắn nhất chứa tất cả, ưu tiên thứ tự từ điển.


[Đề tham khảo số 3](https://www.techiedelight.com/shortest-superstring-problem)

## B. Ý tưởng

Ghép tham lam theo độ chồng lớn nhất để lấy cận trên. DP theo tập từ đã ghép và từ cuối kiểm tra nghiệm tối ưu, bỏ ứng viên vượt cận.

**Độ phức tạp** O(n³L² + 2^n·n²L) thời gian với L là tổng chiều dài.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
abcd
cdef
efg
```

**Output**

```text
abcdefg
```
