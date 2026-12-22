# Step 1: Create a dictionary using user input
n = int(input("Enter the number of key-value pairs: "))
student = {}
for i in range(n):
    key = input(f"Enter key {i + 1}: ")
    value = input(f"Enter value for {key}: ")
    student[key] = value
# Step 2: Display the dictionary
print("\n--- DICTIONARY CREATION ---")
print("Dictionary:", student)
# Step 3: Access a value
print("\n--- ACCESSING VALUES ---")
search_key = input("Enter a key to search: ")
print("Value using get():", student.get(search_key, "Key not found"))


# Step 4: Add a new key-value pair
print("\n--- ADDING A NEW PAIR ---")
new_key = input("Enter a new key: ")
new_value = input("Enter its value: ")
student[new_key] = new_value
print("After adding:", student)

# Step 5: Update an existing value
print("\n--- UPDATING A VALUE ---")
update_key = input("Enter a key to update: ")
if update_key in student:
    updated_value = input("Enter the new value: ")
    student[update_key] = updated_value
    print("After updating:", student)
else:
    print("Key not found. No update performed.")

# Step 6: Display dictionary methods
print("\n--- DICTIONARY METHODS ---")
print("Keys:", list(student.keys()))
print("Values:", list(student.values()))
print("Items:", list(student.items()))
print("Number of pairs:", len(student))

# Step 7: setdefault()
default_key = input("Enter a key for setdefault(): ")
default_value = input("Enter its default value: ")

result = student.setdefault(default_key, default_value)
print("Value returned by setdefault():", result)
print("Dictionary after setdefault():", student)

# Step 8: Remove a pair using pop()
print("\n--- DELETING A PAIR ---")
delete_key = input("Enter a key to delete: ")

if delete_key in student:
    removed_value = student.pop(delete_key)
    print("Removed value:", removed_value)
    print("After pop():", student)
else:
    print("Key not found. No deletion performed.")

# Step 9: Update using another dictionary
print("\n--- UPDATE METHOD ---")
student.update({"department": "MCA"})
print("After update():", student)

# Step 10: Copy the dictionary
student_copy = student.copy()
print("Copied dictionary:", student_copy)

# Step 11: Remove the last inserted pair from the copy
if student_copy:
    removed_pair = student_copy.popitem()
    print("Pair removed by popitem():", removed_pair)
    print("Copy after popitem():", student_copy)

# Step 12: Display final dictionary
print("\nFinal Original Dictionary:", student)
print("Program completed successfully.")


