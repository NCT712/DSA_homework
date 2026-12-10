# Largest binary plus

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và ma trận bit. In số ô của dấu cộng toàn 1 lớn nhất có bốn nhánh dài bằng nhau.


[Đề tham khảo số 40](https://www.techiedelight.com/calculate-size-largest-plus-1s-binary-matrix)

## B. Ý tưởng

Đếm chuỗi 1 liên tục tại mỗi ô từ bốn hướng. Cận nhỏ nhất quyết định bán kính.

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 3
0 1 0
1 1 1
0 1 0
```

**Output**

```text
5
```
