n = int(input())
data = list(map(int, input().split()))

hasil = [data[i] * (i + 1) for i in range(n)]
print(*hasil)