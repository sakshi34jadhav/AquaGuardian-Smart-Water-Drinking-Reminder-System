# 💧 AquaGuardian – Smart Water Drinking Reminder System

## 1. Project Overview

AquaGuardian is an embedded-system-based smart water drinking reminder designed to encourage regular water consumption.

The system uses an ARM7-based LPC2148 microcontroller programmed in Embedded C. It provides scheduled drinking reminders, tracks water consumption and displays hydration information through an LCD.

The system integrates an RTC, LCD, keypad, LEDs, buzzer and external interrupts to provide an interactive hydration monitoring solution.

## 2. Objectives

- Develop an RTC-based water drinking reminder system.
- Track daily water consumption.
- Configure drinking reminder intervals.
- Set and monitor daily hydration goals.
- Display real-time information on an LCD.
- Provide visual and audible notifications.
- Understand ARM7 microcontroller programming.

## 3. Hardware Requirements

| Component | Purpose |
|---|---|
| LPC2148 ARM7 | Main microcontroller |
| DS1307 RTC | Real-time clock |
| 16×2 LCD | Display interface |
| 4×4 Matrix Keypad | User input |
| LEDs | Status indication |
| Buzzer | Audio reminder |
| Push Buttons | User interaction |
| External Switches | Interrupt-based configuration |
| Power Supply | Circuit operation |

## 4. Software Requirements

- Embedded C
- Keil µVision IDE
- Flash Magic
- Proteus Design Suite
- ARM7 LPC2148 development board

## 5. Project Features

- **RTC-based scheduling:** Maintains time for scheduled reminders.
- **Water intake tracking:** Records the number of glasses consumed.
- **Daily hydration goal:** Maintains a configurable consumption target.
- **Reminder system:** Generates reminders at configured intervals.
- **LCD display:** Displays time and hydration information.
- **Keypad interface:** Allows user interaction and configuration.
- **LED indicators:** Provides visual status notifications.
- **Buzzer alert:** Generates audible drinking reminders.
- **External interrupts:** Supports interrupt-based menu operations.

## 6. Working Principle

1. The LPC2148 microcontroller initializes the connected peripherals.
2. The RTC provides the current time.
3. The LCD displays the current time and hydration information.
4. The system checks the configured reminder interval.
5. When a reminder is due, the buzzer and LED indicators provide notifications.
6. The user records water consumption through the input button.
7. The consumed-water count and remaining daily target are updated.
8. The system continues monitoring the next reminder.

## 7. System Modules

| Module | Description |
|---|---|
| LPC2148 | Main control unit |
| RTC (DS1307) | Timekeeping and scheduling |
| LCD | Displays system information |
| Keypad | Accepts user input |
| External Interrupt | Handles configuration operations |
| LED | Provides visual indications |
| Buzzer | Generates audible alerts |
| Embedded C | Implements application logic |

## 8. Development Environment

### Keil µVision

Used for:
- Writing Embedded C programs.
- Managing source and header files.
- Compiling the firmware.
- Generating HEX files.
- Debugging the application.

### Proteus

Used for:
- Circuit design.
- Microcontroller simulation.
- Peripheral interfacing.
- Functional testing.

### Flash Magic

Used for:
- Connecting to the LPC2148 development board.
- Selecting the generated HEX file.
- Programming the microcontroller.
- Verifying firmware programming.

## 9. How to Run the Project

### Step 1: Clone the Repository

Open the Linux terminal or Git Bash.

```bash
git clone https://github.com/adityapachkor7573/AquaGuardian-Smart-Water-Drinking-Reminder-System.git
```

### Step 2: Navigate to the Project Directory

```bash
cd AquaGuardian-Smart-Water-Drinking-Reminder-System
```

### Step 3: Check Project Files

```bash
ls
```

Display files and directories:

```bash
ls -la
```

### Step 4: Open the Project

Open the project source files and Keil project file in Keil µVision.

### Step 5: Compile the Firmware

1. Open the project in Keil µVision.
2. Select the appropriate LPC2148 target.
3. Check the source and header file configurations.
4. Select **Project → Build Target**.
5. Resolve any compilation errors.
6. Generate the HEX file.

### Step 6: Simulate the Circuit

1. Open the Proteus project.
2. Load the generated HEX file into the LPC2148 component.
3. Verify the clock and peripheral connections.
4. Start the simulation.
5. Test the LCD, keypad, RTC, LEDs and buzzer.

### Step 7: Program the Hardware

1. Open Flash Magic.
2. Select the LPC2148 device.
3. Configure the appropriate COM port and baud rate.
4. Select the generated HEX file.
5. Configure the oscillator frequency as required.
6. Start programming.
7. Verify successful programming and test the hardware.

## 10. Important Git Commands

Check repository status:

```bash
git status
```

Check the current branch:

```bash
git branch
```

View commit history:

```bash
git log --oneline
```

Add modified files:

```bash
git add .
```

Commit changes:

```bash
git commit -m "Update AquaGuardian project documentation"
```

Push changes to GitHub:

```bash
git push origin main
```

Pull the latest changes:

```bash
git pull origin main
```

## 11. Testing

| Test Case | Expected Result |
|---|---|
| Power ON | System initializes |
| RTC | Current time is displayed |
| LCD | Information is displayed |
| Keypad | User input is detected |
| Drink Button | Water consumption is recorded |
| Reminder Interval | Reminder is generated |
| Buzzer | Audible notification |
| LED Indicators | Status indication |
| Configuration Switch | Configuration operation is triggered |
| Daily Goal | Hydration progress is updated |

## 12. Applications

- Personal hydration monitoring.
- Smart wellness devices.
- Workplace hydration reminders.
- Elderly-care reminder systems.
- Embedded healthcare applications.

## 13. Future Enhancements

- Bluetooth connectivity.
- Mobile application integration.
- IoT-based hydration monitoring.
- Cloud-based consumption records.
- Automatic water-level measurement.
- Personalized hydration schedules.

## 14. Conclusion

AquaGuardian demonstrates the practical implementation of an embedded-based hydration reminder system using the LPC2148 ARM7 microcontroller.

The project provides hands-on experience with Embedded C programming, RTC interfacing, LCD interfacing, keypad operations, GPIO, external interrupts and peripheral control.

It demonstrates how embedded systems can be used to develop practical solutions for everyday wellness applications.

---

**Project Category:** Embedded Systems

**Microcontroller:** ARM7 LPC2148

**Programming Language:** Embedded C

**Development Tools:** Keil µVision, Proteus, Flash Magic
