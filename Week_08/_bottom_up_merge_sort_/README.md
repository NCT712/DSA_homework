# Bottom up merge sort

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In dãy tăng bằng merge sort lặp.


[Đề tham khảo số 23](https://www.techiedelight.com/iterative-merge-sort-algorithm-bottom-up)

## B. Ý tưởng

Trộn các khối kề nhau có độ dài 1, 2, 4… vào bộ đệm, đổi bộ đệm sau mỗi lượt.

**Độ phức tạp** O(n log n) thời gian, O(n) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
5 1 3 1 4 0
```

**Output**

```text
0 1 1 3 4 5
```
