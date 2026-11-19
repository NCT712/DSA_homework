# Count walks with exact length

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m, các cung, rồi s t k. In số hành trình từ s đến t dùng đúng k cạnh, có thể lặp đỉnh, kết quả vừa long long.


[Đề tham khảo số 17](https://www.techiedelight.com/total-paths-in-digraph-from-source-to-destination-m-edges)

## B. Ý tưởng

Quy hoạch động theo số bước. Mỗi cung chuyển số hành trình đến đỉnh kế.

**Độ phức tạp** O(k(n+m)) thời gian, O(n+m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 4
0 1
0 2
1 2
2 2
0 2 2
```

**Output**

```text
2
```
