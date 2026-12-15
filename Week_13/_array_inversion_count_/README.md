# Array inversion count

**Chủ đề** Sorting · **Mức độ** Khó

## A. Đề bài

Nhập n và n số. In số cặp i<j nhưng a[i]>a[j].


[Đề tham khảo số 15](https://www.techiedelight.com/inversion-count-array)

## B. Ý tưởng

Khi trộn, phần tử phải nhỏ hơn đầu trái tạo nghịch thế với toàn bộ phần còn lại bên trái.

**Độ phức tạp** O(n log n) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
2 4 1 3 5
```

**Output**

```text
3
```
