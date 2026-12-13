# Laser-Based Intruder Alert System

An Arduino UNO-based first-semester group hardware project. A laser is aimed at an LDR; when an object interrupts the beam, the change in light level is detected and a buzzer sounds.

## Components
- Arduino UNO
- Laser module
- LDR sensor
- Buzzer
- Jumper wires and suitable power connections

## Working
1. Arduino switches on the laser module.
2. The laser is aligned with the LDR.
3. When the beam is interrupted, the LDR reading changes.
4. The Arduino detects the change and sounds an intermittent 1 kHz buzzer alarm.

## Repository structure
```text
Laser-Based-Intruder-Alert-System/
├── Code/
│   ├── Original/original_submitted_code.ino
│   └── Analog-Version/Laser_Security_System_Analog.ino
├── Images/
├── README.md
└── .gitignore
```

## Code versions and an important hardware note

- `Code/Original/original_submitted_code.ino` preserves the code supplied for this repository. It reads D2 using `digitalRead()`.
- `Code/Analog-Version/Laser_Security_System_Analog.ino` is an adaptation for an LDR analog output. It reads A0 using `analogRead()`.

The analog version's `LDR_THRESHOLD` (default 500) is only a starting value, not a measured calibration. Open Serial Monitor at 9600 baud and record readings with the laser focused on the LDR and with the beam blocked. Set the threshold between the readings. Set `LASER_DETECTED_ABOVE_THRESHOLD` to `true` if the reading is higher when the beam is detected, or `false` if it is lower.

The analog adaptation has not been verified against the original physical circuit. Calibrate and test it with the actual sensor and wiring before relying on the alarm.

## Pin reference

| Component / signal | Arduino UNO pin |
|---|---|
| Buzzer | D9 |
| Laser module control | D8 |
| LDR analog output (adapted version) | A0 |
| LDR input in supplied original code | D2 |

Use module-appropriate supply voltages. Never aim the laser at anyone's eyes or look directly into its beam.

## Project status

This was a group hardware project. Original project photographs are currently unavailable. The supplied original sketch is preserved separately from the analog-input adaptation; no claim is made that the adapted sketch is the exact original submission.

## Contributors

Add the actual group members and their contributions:
- Arham Shah — [add actual contribution]
- [Teammate name] — [add actual contribution]

## Possible future improvements
- Reset/mute button and status LED
- Adjustable sensitivity or automatic calibration
- Alarm latch requiring manual reset
- Protective enclosure and tamper detection
