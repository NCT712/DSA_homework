# Smallest range covering lists

**Chủ đề** Heap · **Mức độ** Khó

## A. Đề bài

Nhập k dương rồi từng dãy tăng không rỗng. In đoạn hẹp nhất chứa ít nhất một phần tử mỗi dãy, ưu tiên đầu trái nhỏ.


[Đề tham khảo số 11](https://www.techiedelight.com/find-smallest-range-least-one-element-given-lists)

## B. Ý tưởng

Giữ một phần tử mỗi dãy trong min-heap và theo dõi cực đại. Chỉ dịch phần tử nhỏ nhất.

**Độ phức tạp** O(N log(k+1)) thời gian, O(k) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
3 4 10 15
3 1 12 20
2 7 14
```

**Output**

```text
12 15
```
