# Count islands eight neighbors

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m rồi ma trận bit. In số đảo 1 với kết nối tám hướng.


[Đề tham khảo số 16](https://www.techiedelight.com/count-the-number-of-islands)

## B. Ý tưởng

Mỗi lần gặp ô 1 chưa xét, DFS dọn hết thành phần đó rồi tăng kết quả.

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 4
1 0 0 0
0 1 0 1
0 0 0 1
```

**Output**

```text
2
```
