# Largest all ones square

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m rồi ma trận bit. In cạnh hình vuông toàn 1 lớn nhất.


[Đề tham khảo số 33](https://www.techiedelight.com/find-size-largest-square-sub-matrix-1s-present-given-binary-matrix)

## B. Ý tưởng

Tại ô 1, lấy 1 cộng min của ba kích cỡ đã tính ở trên, trái và chéo.

**Độ phức tạp** O(nm) thời gian, O(m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 4
1 0 1 1
1 1 1 1
0 1 1 1
```

**Output**

```text
2
```
