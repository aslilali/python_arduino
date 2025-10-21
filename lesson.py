import serial
import time

arduino = serial.Serial(port='COM7', baudrate=9600, timeout=1)

print("LED Control Program")
print("Commands:")
print(" 1: Turn ON all LEDs")
print(" 2: Turn OFF all LEDs")
print(" 3: Right to left")
print(" 4: Blinking")
print(" 5: Left to right")
print(" 6: Exit")

while True:
    command = input("Enter command: ")
    if command == "6":
        print("Exiting program...")
        break
    elif command in ["1", "2", "3", "4", "5"]:
        arduino.write((command + '\n').encode())
        time.sleep(1)
    else:
        print("Invalid command! Please try again.")
