# Best bit to flip

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n bit. In chỉ số 0-based của bit 0 giúp tạo đoạn 1 dài nhất, ưu tiên chỉ số nhỏ, hoặc -1.


[Đề tham khảo số 12](https://www.techiedelight.com/find-index-0-replaced-get-maximum-length-sequence-of-continuous-ones)

## B. Ý tưởng

Giữ hai vị trí 0 gần nhất. Đoạn một bit 0 bắt đầu sau vị trí 0 áp chót.

**Độ phức tạp** O(n) thời gian, O(1) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
7
1 0 1 1 0 1 1
```

**Output**

```text
4
```
