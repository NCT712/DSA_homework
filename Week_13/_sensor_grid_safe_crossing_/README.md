# Sensor grid safe crossing

**Chủ đề** Queue · **Mức độ** Trung bình

## A. Đề bài

Nhập n m dương và ma trận bit với 0 là ô cảm biến. Cấm đi qua ô cảm biến và bốn ô kề. In số bước ít nhất từ cột đầu đến cột cuối hoặc -1.


[Đề tham khảo số 5](https://www.techiedelight.com/find-shortest-safe-route-field-sensors-present)

## B. Ý tưởng

Đánh dấu vùng cấm từ bản đồ gốc rồi chạy BFS đa nguồn từ các ô hợp lệ ở cột đầu.

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4 4
1 1 1 1
1 1 1 1
1 0 1 1
1 1 1 1
```

**Output**

```text
3
```
