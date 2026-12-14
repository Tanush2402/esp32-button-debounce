# Push-button debounce

A push button toggles an LED once per press. The debounce logic uses millis() instead of delay(), so the loop can still do other work.

## Wiring

- GPIO 25 to a normally open push button, other side to GND.
- GPIO 23 to an LED through a 330 ohm resistor, cathode to GND.

The internal pull-up makes the button HIGH when released and LOW when pressed. Mechanical contacts can bounce for a few milliseconds, producing several false transitions.

The sketch waits until a new reading has been stable for 30 ms. Only a stable HIGH-to-LOW transition toggles the LED. Holding the button down does not keep toggling it.

Upload [button_debounce.ino](button_debounce/button_debounce.ino) to a classic ESP32. Check short presses, long holds and several repeated presses. The 30 ms interval can be adjusted for the actual switch.

Status: practice sketch; hardware testing pending.
