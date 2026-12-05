def maksimal (a,b):
    if a>b:
        return a
    return b
def minimal (a,b):
    if a<b:
        return a
    return b
bilangan=int(input())
angka=map(int,input().split())
maks=-100000
min=100000
for nilai in angka :
    maks=maksimal(maks,nilai)
    min=minimal(min,nilai)
print(maks,min)