# Phantom Macro Mk.1 Series

> A modular, snap-together macropad ecosystem with lateral pogo-pin bus interconnects.

Chain modules side-by-side to expand your desktop workflow—from a compact macro-pad into a full fledge keyboard.

---

## 📌 Project Status

- **Hardware:** Series still in-dev
- **Case/Enclosure:** Currently only available for Pad. (Half-life week 2, its inside 3D case file)
- **Firmware:**
  - Pad is almost done, just need to get the analog read value and calibrate it when i built it.
  - MIDI almost done, need adc value also and maybe adjust the slider potentiometer.
  - Prism 60% there ig, it'll need to make another script to get windows notification for discord msg and send them as package to the lcd, resistive touch polling and also maybe i'll add sd card support.
- **Interconnect:** Custom edge-mount 8 pin pogo interface.

---

## ⚡ Features

- **Snap & Chain Topology:** Expand your layout horizontally by mating adjacent modules using edge-mounted pogo connectors.
- **Unified Bus Standard:** Standardized power, ground, and communication rails allow any Mk.1-series compatible module to hot-mate with the system.
- **Flexible Layouts:** Mix and match different form factors (numpads, macro clusters, encoder dials) without rerunning separate USB cables to your host machine.

## ⚠️ Build Warnings

> [!WARNING]
> **DIY Soldering Required:** This is a fully self-assembled project. It is not a plug-and-play kit and requires intermediate soldering experience.

* **Double-Sided Assembly:** Depending on the macro-pad, components might need to be soldered onto **both the top and bottom** of the PCB.











## *Mk.1 Series*

<details>
  <summary><b>🔢 Phantom-Macro-Mk.1 Pad (click here)</b></summary>
  
  ### Macro Mk.1 Pad
  
  What can i say? Rapid fire macropad will HE keys so i can spam windows calculator :>. Joking aside, it'll be great for games that only requires a few keys and mouse to play.
  
  #### Schematic

![Phantom Macro Mk1 Pad](<Pics/Pad/Phantom Macro Mk1 Pad.svg>)

#### PCB Layout

4 Layers PCB

<div style="width: max; height: max; overflow: hidden; display: inline-block;">
  <a href="Pics/Pad/Phantom Macro Mk1 Pad Schematic.png" target="_blank">
    <img src="Pics/Pad/Phantom Macro Mk1 Pad Schematic.png" 
         style="width: 100%; height: 100%; object-fit: cover; object-position: center;">
  </a>
</div>

| Front (1st layer) | Bottom (4th layer) |
| ----------------- | ------------------ |
| ![Phantom Macro Mk1 pad Schematic Top](<Pics/Pad/Phantom Macro Mk1 Pad Schematic Top.png>) | ![Phantom Macro Mk1 Pad Schematic Bottom](<Pics/Pad/Phantom Macro Mk1 Pad Schematic Bottom.png>) |
| ![Phantom Macro Mk1 Pad Top Trace](<Pics/Pad/Phantom Macro Mk1 Pad Top Trace.png>) | ![Phantom Macro Mk1 Pad Bottom Trace](<Pics/Pad/Phantom Macro Mk1 Pad Bottom Trace.png>) |



#### PCB
| Front | Back |
| ----- | ---- |
| ![Phantom Macro Mk1 Ortho3](Pics/Pad/Phantom%20Macro%20Mk1%20Pad%20Ortho3.png) | ![Phantom Macro Mk1 Ortho4](Pics/Pad/Phantom%20Macro%20Mk1%20Pad%20Ortho4.png) |
| ![Phantom Macro Mk1 Ortho1](Pics/Pad/Phantom%20Macro%20Mk1%20Pad%20Ortho1.png) | ![Phantom Macro Mk1 Ortho2](Pics/Pad/Phantom%20Macro%20Mk1%20Pad%20Ortho2.png) |

#### Case

<table>
  <tbody>
    <tr>
      <td width="50%">
        <a href="Pics/Pad/Case1.png" target="_blank">
          <img src="Pics/Pad/Case1.png" alt="Case 1 - Top Left" style="width: 100%;">
        </a>
      </td>
      <td width="50%">
        <a href="Pics/Pad/Case2.png" target="_blank">
          <img src="Pics/Pad/Case2.png" alt="Case 2 - Top Right" style="width: 100%;">
        </a>
      </td>
    </tr>
    <tr>
      <td width="50%">
        <a href="Pics/Pad/Case3.png" target="_blank">
          <img src="Pics/Pad/Case3.png" alt="Case 3 - Bottom Left" style="width: 100%;">
        </a>
      </td>
      <td width="50%">
        <a href="Pics/Pad/Case4.png" target="_blank">
          <img src="Pics/Pad/Case4.png" alt="Case 4 - Bottom Right" style="width: 100%;">
        </a>
      </td>
    </tr>
  </tbody>
</table>


</details>








<details>
  <summary><b>🎹 Phantom-Macro-Mk.1 MIDI (click here)</b></summary>
  
  ### Macro Mk.1 MIDI

  Start making some noises! Someone donate me FL studio pls... The encoders controls brightness, decay time and also volume. The encoder switches control mute, play/pause and stop. Also capacitive piano keys that i need to calibrate first. 
  
  #### Schematic

  ![Phantom Macro Mk1 MIDI](<Pics/MIDI/Phantom Macro Mk1 MIDI.svg>)


  #### PCB Layout 

  2 Layers PCB
  
  ![Phantom Macro Mk1 MIDI Schematic](<Pics/MIDI/Phantom Macro Mk1 MIDI Schematic.svg>)

  
  | Front | Back |
  | ----- | ----- |
  | ![Phantom Macro Mk1 MIDI Schematic Top](<Pics/MIDI/Phantom Macro Mk1 MIDI Schematic Top.svg>) | ![PPhantom Macro Mk1 MIDI Schematic Bottom](<Pics/MIDI/Phantom Macro Mk1 MIDI Schematic Bottom.svg>) |
  | ![Phantom Macro Mk1 MIDI Top Trace](<Pics/MIDI/Phantom Macro Mk1 MIDI Top Trace.png>) | ![Phantom Macro Mk1 MIDI Bottom Trace](<Pics/MIDI/Phantom Macro Mk1 MIDI Bottom Trace.png>) |
  
  
  #### PCB
  | Front | Back |
  | ----- | ---- |
  | ![Phantom Macro Mk1 MIDI Top](<Pics/MIDI/Phantom Macro Mk1 MIDI Top.png>) | ![Phantom Macro Mk1 MIDI Bottom](<Pics/MIDI/Phantom Macro Mk1 MIDI Bottom.png>) |
  | ![Phantom Macro Mk1 MIDI ortho1](<Pics/MIDI/Phantom Macro Mk1 MIDI ortho1.png>) | ![Phantom Macro Mk1 MIDI ortho2](<Pics/MIDI/Phantom Macro Mk1 MIDI ortho2.png>) |



</details>




<details>
  <summary><b>📱 Phantom-Macro-Mk.1-Prism (click here)</b></summary>

  ### Macro Mk.1 Prism

  A macropad-ish companion that will show notifications (mainly discord for now) so that i can focus on smtg else on my half dead laptop screen. It'll show recent discord notifications and disappear after 15seconds (duration changeable, font too). Resistive touch support will be added later once i figure out how to do it and also i'll need to make a companion script first.

  #### Schematic

  ![Phantom Macro Mk1 Prism](<Pics/Prism/Phantom Macro Mk1 Prism.svg>)

  #### PCB Layout

  4 Layers PCB

  ![Phantom Macro Mk1 Prism Schematic](<Pics/Prism/Phantom Macro Mk1 Prism Schematic.svg>)

  | Front (1st layer) | Bottom (4th layer) |
  | ----------------- | ------------------ |
  |![Phantom Macro Mk1 Prism Schematic Top](<Pics/Prism/Phantom Macro Mk1 Prism Schematic Top.svg>) | ![Phantom Macro Mk1 Prism Schematic Bottom](<Pics/Prism/Phantom Macro Mk1 Prism Schematic Bottom.svg>) |
  |![Phantom Macro Mk1 Prism Top Trace](<Pics/Prism/Phantom Macro Mk1 Prism Top Trace.png>) | ![Phantom Macro Mk1 Prism Bottom Trace](<Pics/Prism/Phantom Macro Mk1 Prism Bottom Trace.png>) |

  #### PCB

  | Front | Back |
  | ----- | ---- |
  |![Phantom Macro Mk1 Prism Top](<Pics/Prism/Phantom Macro Mk1 Prism Top.png>) | ![Phantom Macro Mk1 Prism Bottom](<Pics/Prism/Phantom Macro Mk1 Prism Bottom.png>) |
  |![Phantom Macro Mk1 Prism Ortho1](<Pics/Prism/Phantom Macro Mk1 Prism Ortho1.png>) | ![Phantom Macro Mk1 Prism Ortho2](<Pics/Prism/Phantom Macro Mk1 Prism Ortho2.png>) |

</details>
