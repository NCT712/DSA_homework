# Snakes and ladders min rolls

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập số ô n và số đường tắt m, rồi m cặp ô nguồn, đích (1-based). In số lần gieo ít nhất để đến ô n hoặc -1.


[Đề tham khảo số 12](https://www.techiedelight.com/min-throws-required-to-win-snake-and-ladder-game)

## B. Ý tưởng

Mỗi lần gieo là một cạnh trọng số 1; đích cạnh tính sau khi áp dụng rắn hoặc thang tại ô đáp.

**Độ phức tạp** O(n+m) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
12 1
2 10
```

**Output**

```text
2
```
