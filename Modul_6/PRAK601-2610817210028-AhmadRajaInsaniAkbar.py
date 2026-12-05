baris, kolom = map(int, input().split())
data = list(map(int, input().split()))

for i in range(baris):
    print(*data[i * kolom:(i + 1) * kolom])