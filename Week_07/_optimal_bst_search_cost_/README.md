# Optimal bst search cost

**Chủ đề** BST · **Mức độ** Khó

## A. Đề bài

Nhập n và n tần suất truy cập theo thứ tự khóa tăng. In tổng chi phí tối thiểu khi gốc có chi phí truy cập 1.


[Đề tham khảo số 11](https://www.techiedelight.com/find-optimal-cost-to-construct-binary-search-tree)

## B. Ý tưởng

Quy hoạch động trên đoạn, thử từng gốc và cộng tổng tần suất đoạn để tăng độ sâu.

**Độ phức tạp** O(n³) thời gian, O(n²) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
2 8 3
```

**Output**

```text
18
```
