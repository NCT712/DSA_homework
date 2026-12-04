# Rotate matrix spiral sequence

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và ma trận. Dịch vòng toàn bộ dãy xoắn ốc thuận một vị trí rồi in ma trận.


[Đề tham khảo số 3](https://www.techiedelight.com/shift-matrix-elements-1-spiral-order)

## B. Ý tưởng

Liệt kê các tọa độ theo biên xoắn ốc, sau đó chuyển từng giá trị tới tọa độ kế tiếp.

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 3
1 2 3
4 5 6
```

**Output**

```text
4 1 2
5 6 3
```
