# Step 1: Create Frozen Set A
n = int(input("Enter the number of elements in Frozen Set A: "))
list1 = []
for i in range(n):
    value = int(input(f"Enter element {i + 1} for Set A: "))
    list1.append(value)

A = frozenset(list1)

# Step 2: Create Frozen Set B
m = int(input("\nEnter the number of elements in Frozen Set B: "))
list2 = []

for i in range(m):
    value = int(input(f"Enter element {i + 1} for Set B: "))
    list2.append(value)

B = frozenset(list2)

# Step 3: Display frozen sets
print("\n--- FROZEN SET CREATION ---")
print("Frozen Set A:", A)
print("Frozen Set B:", B)
# Step 4: Frozen set operations
print("\n--- FROZEN SET OPERATIONS ---")
print("Union:", A | B)
print("Intersection:", A & B)
print("Difference (A - B):", A - B)
print("Difference (B - A):", B - A)
print("Symmetric Difference:", A ^ B)

# Step 5: Membership testing
search_value = int(input("\nEnter a value to search in A: "))
print("Value present in A:", search_value in A)

# Step 6: Built-in functions
print("\n--- BUILT-IN FUNCTIONS ---")
print("Length of A:", len(A))

if len(A) > 0:
    print("Minimum:", min(A))
    print("Maximum:", max(A))
    print("Sum:", sum(A))

# Step 7: Relationship testing
print("\n--- RELATIONSHIP TESTS ---")
print("Is A a subset of B?", A.issubset(B))
print("Is A a superset of B?", A.issuperset(B))

# Step 8: Immutability
print("\nFrozen sets are immutable.")
print("Elements cannot be added or removed after creation.")
print("\nProgram completed successfully")
