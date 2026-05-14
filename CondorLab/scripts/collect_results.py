import os

total = 0.0

print("Collecting results...\n")

for i in range(6):
    filename = f"part_{i}.res"
    if os.path.exists(filename):
        with open(filename, "r") as f:
            val = float(f.read().strip())
            print(f"Part {i}: {val}")
            total += val

print("\n" + "=" * 40)
print(f"Total integral = {total}")
print("=" * 40)
