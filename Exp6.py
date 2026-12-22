# Step 1: Create Set A
n = int(input("Enter the number of elements in Set A: "))
A = set()

for i in range(n):
    value = int(input(f"Enter element {i + 1} for Set A: "))
    A.add(value)

# Step 2: Create Set B
m = int(input("\nEnter the number of elements in Set B: "))
B = set()

for i in range(m):
    value = int(input(f"Enter element {i + 1} for Set B: "))
    B.add(value)

# Step 3: Display the sets
print("\n--- SET CREATION ---")
print("Set A:", sorted(A))
print("Set B:", sorted(B))

# Step 4: Set operations
print("\n--- SET OPERATIONS ---")
print("Union (A | B):", sorted(A | B))
print("Intersection (A & B):", sorted(A & B))
print("Difference (A - B):", sorted(A - B))
print("Difference (B - A):", sorted(B - A))
print("Symmetric Difference (A ^ B):", sorted(A ^ B))

# Step 5: Membership testing
search_value = int(input("\nEnter a value to search in Set A: "))
print("Is", search_value, "present in Set A?", search_value in A)

# Step 6: Set methods
print("\n--- SET METHODS ---")

new_value = int(input("Enter a value to add to Set A: "))
A.add(new_value)
print("After add():", sorted(A))

extra = input(    "Enter additional integers separated by spaces (or press Enter): ").strip()
if extra:
    extra_values = set(map(int, extra.split()))
    A.update(extra_values)

print("After update():", sorted(A))

remove_value = int(input("Enter a value to discard from Set A: "))
A.discard(remove_value)
print("After discard():", sorted(A))

# Step 7: Subset and superset
print("\n--- RELATIONSHIP TESTS ---")
print("Is A a subset of B?", A.issubset(B))
print("Is A a superset of B?", A.issuperset(B))

# Step 8: Final result
print("\nFinal Set A:", sorted(A))
print("Final Set B:", sorted(B))
print("Program completed successfully.")
