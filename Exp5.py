name=input("Enter student name:")
mark 1=float(input("Enter marks in subject 1:"))
mark 2=float(input("Enter marks in subject 2:"))
mark 3=float(input("Enter marks in subject3:"))
student=(name,mark1,mark2,mark3)
print("\n---TUPLE PACKING---")
print("Packed Student Tuple:",Student)
name,subject1,subject2,subject3=student
print("\n---TUPLE UNPACKING---")
print("student Name:",name)
print("subject1 Marks:",subject1)
print("subject2 Marks:",subject2)
print("subject3 Marks:",subject3)
total=subject1+subject2+subject3
average=total/3
print("\n---STUDENT MARKS REPORT---")
print("Total Marks:",total)
print("Average Marks:",round(average2))
print("\n program completed successfully")

