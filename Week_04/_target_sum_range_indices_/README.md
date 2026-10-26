# Target sum range indices

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n, n số rồi k. In chỉ số đầu cuối (từ 0) của đoạn có tổng k và điểm cuối nhỏ nhất, hoặc -1.


[Đề tham khảo số 29](https://www.techiedelight.com/find-subarray-having-given-sum-given-array)

## B. Ý tưởng

So sánh tổng tiền tố với tổng tiền tố trừ k trong bảng băm.

**Độ phức tạp** O(n) kỳ vọng, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
4 -1 2 -3 6
2
```

**Output**

```text
2 2
```
