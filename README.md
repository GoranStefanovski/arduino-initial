# Arduino Projects

This repository contains Arduino sketches and exercises for learning embedded programming.

## Prerequisites

### For Command Line (arduino-cli)

#### On Arch Linux:

1. **Install arduino-cli:**
   ```bash
   sudo pacman -S arduino-cli
   ```

2. **Install Arduino AVR core libraries:**
   ```bash
   arduino-cli core install arduino:avr
   ```

3. **Set up serial port permissions:**
   ```bash
   sudo usermod -a -G uucp $USER
   ```
   **Important:** Log out and log back in (or reboot) for the group change to take effect.

4. **Verify your Arduino is detected:**
   ```bash
   arduino-cli board list
   ```
   You should see your board listed (e.g., `/dev/ttyACM0`).

#### On Windows:

1. **Download and install arduino-cli:**
   - Download the latest Windows release from: https://github.com/arduino/arduino-cli/releases
   - Download `arduino-cli_latest_Windows_64bit.zip`
   - Extract the `arduino-cli.exe` file
   - Add it to your PATH or place it in a folder you can access from Command Prompt/PowerShell

2. **Install Arduino AVR core libraries:**
   ```cmd
   arduino-cli core install arduino:avr
   ```

3. **Install USB drivers (if needed):**
   - Windows usually auto-detects Arduino boards
   - If your board isn't recognized, install the CH340 or FTDI drivers:
     - CH340: https://sparks.gogo.co.nz/ch340.html
     - FTDI: https://ftdichip.com/drivers/vcp-drivers/

4. **Verify your Arduino is detected:**
   ```cmd
   arduino-cli board list
   ```
   You should see your board listed (e.g., `COM3` or `COM4`).

### For Arduino IDE (GUI)

#### On Arch Linux:

1. **Install Arduino IDE:**
   ```bash
   sudo pacman -S arduino arduino-avr-core
   ```

2. **Set up serial port permissions** (same as above):
   ```bash
   sudo usermod -a -G uucp $USER
   ```
   Log out and log back in.

3. **Open Arduino IDE:**
   ```bash
   arduino
   ```

4. **In Arduino IDE:**
   - Go to `File` → `Preferences`
   - Set "Sketchbook location" to this repository directory (or a parent directory)
   - Go to `Tools` → `Board` → Select your board (e.g., "Arduino Uno")
   - Go to `Tools` → `Port` → Select your serial port (e.g., `/dev/ttyACM0`)

#### On Windows:

1. **Download and install Arduino IDE:**
   - Download from: https://www.arduino.cc/en/software
   - Run the installer and follow the setup wizard
   - The installer will include the necessary drivers

2. **Open Arduino IDE:**
   - Launch from Start Menu or desktop shortcut

3. **In Arduino IDE:**
   - Go to `File` → `Preferences`
   - Set "Sketchbook location" to this repository directory (or a parent directory)
   - Go to `Tools` → `Board` → Select your board (e.g., "Arduino Uno")
   - Go to `Tools` → `Port` → Select your serial port (e.g., `COM3` or `COM4`)

## Compiling and Uploading

### Using arduino-cli (Command Line)

Navigate to your project folder and compile/upload:

**On Linux:**
```bash
cd blink_pyramid
arduino-cli compile --upload -p /dev/ttyACM0 --fqbn arduino:avr:uno blink_pyramid.ino
```

**On Windows:**
```cmd
cd blink_pyramid
arduino-cli compile --upload -p COM3 --fqbn arduino:avr:uno blink_pyramid.ino
```
*Note: Replace `COM3` with your actual COM port (check with `arduino-cli board list`)*

**Or compile and upload separately:**

**On Linux:**
```bash
# Compile only
arduino-cli compile --fqbn arduino:avr:uno blink_pyramid.ino

# Upload (after successful compile)
arduino-cli upload -p /dev/ttyACM0 --fqbn arduino:avr:uno blink_pyramid.ino
```

**On Windows:**
```cmd
# Compile only
arduino-cli compile --fqbn arduino:avr:uno blink_pyramid.ino

# Upload (after successful compile)
arduino-cli upload -p COM3 --fqbn arduino:avr:uno blink_pyramid.ino
```

### Using Arduino IDE (GUI)

1. Open the `.ino` file in Arduino IDE
2. Click the **Verify** button (checkmark icon) to compile
3. Click the **Upload** button (arrow icon) to upload to your board

## Project Structure

Each project is a separate folder containing:
- `project_name.ino` - The main Arduino sketch file

Example:
```
arduino/
├── blink_pyramid/
│   └── blink_pyramid.ino
├── fade_animate/
│   └── fade_animate.ino
└── README.md
```

## Troubleshooting

### Permission Denied Error (Linux only)

If you get `Permission denied` when trying to upload:
- Make sure you've added yourself to the `uucp` group
- Make sure you've logged out and back in after adding the group
- Verify with: `groups` (should show `uucp` in the list)

### Board Not Found

If `arduino-cli board list` shows nothing:
- Check that your Arduino is connected via USB
- Try a different USB cable/port
- Verify the board is powered (LED should be on)
- **On Windows:** Check Device Manager for COM ports and install drivers if needed

### Port Access Issues (Windows)

If you can't access the COM port:
- Close Arduino IDE if it's open (it locks the port)
- Check Device Manager → Ports (COM & LPT) to see if your board is listed
- If you see a yellow warning, install the appropriate drivers (CH340 or FTDI)
- Try a different USB port

### Compilation Errors

- Make sure you have the correct board selected: `arduino:avr:uno` for Arduino Uno
- Ensure the `.ino` filename matches the folder name
- Check that all required libraries are installed

## Resources

- [Arduino CLI Documentation](https://arduino.github.io/arduino-cli/)
- [Arduino Reference](https://www.arduino.cc/reference/en/)
- [Arduino AVR Boards](https://github.com/arduino/ArduinoCore-avr)
