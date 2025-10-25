n=int(input())
arr1=[]
arr2=[]
cnt=0
for i in range(2, 100000000):
    for j in range(1, i+1):
        if i%j==0:
            cnt+=1
    if cnt==2:
        arr1.append(i)
    