import time

N = 10000000

start = time.perf_counter()

is_prime = [True] * (N + 1)
is_prime[0] = False
is_prime[1] = False

i = 2
while i * i <= N:
    if is_prime[i]:
        j = i * i
        while j <= N:
            is_prime[j] = False
            j = j + i
    i = i + 1

count = 0
for k in range(N + 1):
    if is_prime[k]:
        count = count + 1

end = time.perf_counter()
ms = (end - start) * 1000

print("Prime numbers:", count)
print("Time:", ms, "ms")
