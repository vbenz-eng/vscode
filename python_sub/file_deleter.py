import os
import time

file_path = r"C:\Users\bened\Desktop\main.txt"
start_time = time.time()
if os.path.exists(file_path):
    os.remove(file_path)
    print("File deleted successfully.")
else:
    print("File not found.")
stop_time = time.time()
execution_time = stop_time - start_time
print(f"Execution time: {execution_time} seconds")