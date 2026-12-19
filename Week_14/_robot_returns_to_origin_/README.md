# Robot returns to origin

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi lệnh G đi thẳng, L quay trái, R quay phải. Robot hướng bắc ban đầu. In 1 nếu sau chuỗi lệnh trở lại gốc.


[Đề tham khảo số 5](https://www.techiedelight.com/check-given-set-moves-circular-not)

## B. Ý tưởng

Mô phỏng bốn hướng theo modulo 4 và tích lũy độ dời.

**Độ phức tạp** O(n) thời gian, O(1) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
GLGLGLG
```

**Output**

```text
1
```
