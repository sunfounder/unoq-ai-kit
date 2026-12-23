  # UNO Q AI Starter Kit — Project Documentation

## Working Agreement

**Never commit or push on your own.** Editing files, building the docs and reporting
results are fine at any time, but leave the changes in the working tree. Run
``git add``, ``git commit`` or ``git push`` **only when the user asks for it in that
message** - they review first and decide when work is published. When they do ask,
state the repository and branch you are about to touch, then act.

## Project Overview

This is the documentation and course repository for the **SunFounder AI Starter Kit with Arduino Uno Q** (UNO Q AIoT Learning Kit). The kit targets beginners aged 15+, students, educators, makers, and developers. It is a development and educational kit intended for users aged 15 and above. Through hardware experiments, IoT applications, and AI technology practices, learners progress from basic hardware control to IoT systems to AI-powered devices. AI features are project-based and not preconfigured; the documentation must state that users need their own third-party accounts, API keys or tokens, Internet access, and applicable software.

- **GitHub**: sunfounder/unoq-ai-kit
- **Docs engine**: Sphinx (RST format, sphinx_rtd_theme)
- **Source**: `docs/source/`
- **Audience**: Beginners with zero programming or electronics experience
- **Language**: English

## Hardware

The kit is built around three boards: the **Arduino UNO Q** (Qualcomm QRB2210 MPU + STM32U585 MCU), the **Robot Shield** (power, battery charging, motor and servo drivers), and the **AVIO Carrier** (camera, microphone, speaker, RGB LEDs).

Do not mirror the component list, pin assignments, or board specs in this file — they change with the kit. The Get Started pages are the source of truth:

- ``docs/source/uno_q.rst`` — the UNO Q board
- ``docs/source/robot_shield.rst`` — the Robot Shield
- ``docs/source/avio_carrier.rst`` — the AVIO Carrier

Pin assignments live in each lesson's own Setup section, and the board headers are described on the **Robot Shield** page. Components may share pins because each lesson uses only a subset.

## Software Platform

- **Arduino App Lab** is the primary development tool for the course — no driver installation, and students create, import, and run apps in it.
- **Arduino IDE** is covered in an optional comparison page for readers who want traditional Arduino development.
- Other tools (Edge Impulse, cloud LLM providers) are introduced by the individual lessons that need them.

## Course Structure

The lesson inventory belongs to the course, not to this file. The
per-module toctrees in ``docs/source/`` are the single source of truth for
which lessons exist, their order, and how many there are — read them
before writing or renumbering a lesson instead of assuming a count from
this file.

**Pedagogical principle**: Each lesson introduces at most one genuinely new concept. Everything else builds on previously learned knowledge, so students feel "I already know this, just one small new thing."

## Module Templates — Per-Module Canonical References

Each module has its own lesson template. These templates are NOT
interchangeable — when writing a lesson for a module, follow that
module's canonical reference exactly.

---

### Setup Section (all modules)

The first numbered section of every lesson is the Setup section
(**"1. Setup"** in basic, media, and edge AI; the iot module still uses
the old **"Build the Circuit"** title — convert when convenient). Its
structure is shared across all modules:

```
1. Setup / Build the Circuit
    - What You Need / Components Needed: list-table
      * :widths: 25 25 25 25 (4-col) or 25 25 (2-col), :header-rows: 0
      * Row 1: quantity + name — Pan Tilt Kit plain, components as :ref:
        links (e.g. `1 * :ref:`cpn_button``, `3 * :ref:`cpn_resistor` (220Ω)`)
      * Row 2: |list_xxx| image substitutions (|list_pan_tilt|,
        |list_button|, |list_220ohm|, ...)
      * Empty cells use `-`
      * NO .. note:: / .. tip:: / .. warning:: after the table — too many
        callouts clutter the page; fold the facts (resistor required, LED
        orientation, pull-up, built-in parts, servo power) into the Wiring
        Diagram sentence instead
        (exceptions: the STT ZIP ~100 MB note, which goes after Software
        Requirements, and the TTS first-run note, which goes just above
        the ``2. Run the App`` heading — never inside that section, where
        it would interrupt the numbered steps)
    - Software Requirements (projects with Bricks/libraries): nested list
      * Bricks: what app.yaml declares (sunfounder_stt, sunfounder_tts, ...)
      * Libraries: ONLY real sketch.yaml libraries (Arduino_HardwareServo,
        DHT sensor library, ...) — bricks are NOT libraries
      * sketch.yaml libraries MUST include a version, e.g.
        ``- Arduino_HardwareServo (0.0.1)`` — without a version App Lab
        errors out
      * Projects with no bricks state so in prose (e.g. "the camera is an
        App Lab peripheral")
    - Wiring Diagram (breadboard lessons):
      * ONE concrete sentence describing the connections (pin names,
        resistor placement, orientation), folding in the safety-critical
        facts from any deleted tip/warning
      * .. image:: /img/wiring/wiring_*.png (absolute path)
      * If the image doesn't exist yet, keep the reference as a placeholder
    - One-time board setup steps (e.g. enabling external carriers for the
      camera) do NOT go in the lesson — they live in faq.rst with a
      `.. _anchor:` and lessons link to them with :ref:. Only a one-line
      pointer + :ref: link appears in the lesson.
```

---

### Module A: Basic Interaction (basic/)

**Canonical reference:** `basic/1_hello_led.rst`

Simple Arduino sketch lessons. Single `.ino` file with ``setup()`` /
``loop()``. Students wire components on a breadboard.

**Section checklist (follow `1_hello_led.rst` exactly):**

```
01 Lesson Title           <-- leading zero, capital first letters
======================

.. include:: /index.rst   <-- shared header, every lesson

Introduction
    - Hook sentence connecting to prior lessons
    - 3–5 learning objectives (bullet list)

1. Setup
    - What You Need: follows the shared Setup Section format (above)
    - Software Requirements (sketch-only projects):
      * With libraries: "This project uses the following sketch libraries:"
        + nested ``Libraries`` list matching sketch.yaml
      * Without libraries: "This project uses no external libraries — the
        sketch only uses the built-in Arduino framework."
    - NO .. tip:: / .. warning:: after the table — fold safety-critical
      facts (resistor required, LED orientation) into the Wiring Diagram
      sentence
    - Wiring Diagram: ONE concrete sentence with pin names + Fritzing
      breadboard image
    - NO Circuit Diagram — schematics were removed from all basic
      lessons (readers found them redundant with the Fritzing diagram)

2. Code
    - Import and Run the Code: #. auto-numbered steps with screenshots
      * For lessons using libraries: add .. note:: with :ref:`install_update_lib_c`
      * Do NOT include generic "Run button does nothing" troubleshooting
    - **The Sketch (sketch.ino)**: .. code-block:: cpp with :linenos: (shown AFTER running)
      Always use "The Sketch (sketch.ino)" as the heading — students need to
      know the exact file path.
    - How it Works:
        .. code-block:: text flow diagram (setup → loop rhythm)
        #. auto-numbered sections with code blocks + description bullets
        .. code-block:: arduino (NOT cpp inside How it Works)
        - description bullets before each code block

3. Experiment
    - Descriptive **bold sub-heading**
    - Guided table (input → effect)
    - **Challenge:** — with .. dropdown:: :open: solution

4. Troubleshooting
    - **bold heading** per issue (NOT a table)
    - * **Cause:** / * **Solution:** bullet format
    - 4–5 issues specific to the circuit — no generic items

5. Summary
    - Celebratory sentence + 3–5 bullet points
    - Tease next lesson
```

**Key RST patterns unique to Module A:**

- Flow diagram uses `.. code-block:: text` (NOT mermaid — that's for IoT).
- Full source code shown inline in `.. code-block:: cpp`.
- How it Works uses `#.` auto-numbered sections + `.. code-block:: arduino` + `-` description bullets. Each section groups 2–5 related lines with a paragraph of explanation.
- Code block header comment: description only, **no** lesson number or title. Use ``/*`` + one-line description + ``*/``.
- Experiment challenges use `.. dropdown::` with `:open:`.
- Shared import images: `app_import_app.png`, `app_import_pc.png`, `app_run.png`.

**How it Works format (since 2026-07-30):**

.. code-block:: text
   [flow diagram kept if present]

#. Section Title (no bold)

   - description bullet
   - description bullet

   .. code-block:: arduino

      [2–5 related lines of code]

#. Next Section Title

   - description bullet

   .. code-block:: arduino

      [next code group]

**Pan Tilt Kit:**

For lessons using the Robot Shield + servos + AVIO Carrier,
use the ``Pan Tilt Kit`` entry in Components Needed instead of listing each
item separately. The kit includes: UNO Q, Robot Shield, AVIO Carrier,
2× servos, camera, and structural parts — pre-assembled. It does **not**
include a battery.

.. code-block:: rst

   * - 1 * Pan Tilt Kit
     - ...
   * - |list_pan_tilt|
     - ...

The ``|list_pan_tilt|`` substitution is defined in ``conf.py``.

**Library installation reminder:**

For lessons using Arduino_HardwareServo, SunFounder_IMU, or DHT sensor
library, add after the Run button step:

.. code-block:: rst

   .. note::

      This project uses the **Arduino_HardwareServo** library. see :ref:`install_update_lib_c`
      for installation or updating.

Servos on the UNO Q always use **Arduino_HardwareServo** (hardware PWM) —
the standard Servo library causes jitter on this board.

**Removed from all basic lessons:**
- Generic "Run button does nothing" troubleshooting — now in FAQ
- Long power warnings — supply options belong on the Robot Shield page
- Functions described without parameters, e.g. write ``digitalWrite(ledPin, HIGH)`` not ``digitalWrite(HIGH)``

---

### Module B: Multimedia (media/)

**Canonical reference:** `media/3_local_stt.rst`

Python + Sketch App Lab projects using the AVIO Carrier's speaker,
microphone, and camera. Follows the IoT lesson structure — the **Run the
App** section covers the run steps and How it Works only; full source code
is NOT shown (media projects have both ``main.py`` and ``sketch.ino``,
too long for the page).

**Section checklist (follow `3_local_stt.rst` exactly):**

```
03 Local STT               <-- leading zero in title, no zero in filename
===============

.. include:: /index.rst

Introduction
    - Hook sentence connecting to prior lessons
    - 3–5 learning objectives (bullet list)

1. Setup
    - Follows the shared Setup Section format (above), plus:
    - STT lessons: .. note:: the ZIP is ~100 MB (bundles the Whisper
      model) after Software Requirements

2. Run the App
    - NO "Import and Run the Code" sub-heading, NO "The Code" section
    - #. steps go directly under the section title
    - TTS lessons: the standard first-run .. note:: (text below) goes just
      ABOVE this section's heading — never inside it
    - **How it Works** sub-heading:
        - .. code-block:: text flow for Python-only lessons (01, 03)
        - .. mermaid:: sequenceDiagram for lessons with sketch interaction
          (participants: Button/Sketch/Python)
        - Component explanations: **Sketch (sketch.ino)** / **Python (main.py)**
          with short snippets (5–10 lines) + description bullets

3. Experiment
    - Descriptive **bold sub-heading**
    - Guided table (input → expected result)
    - **Challenge:** — multi-step modification task, NO dropdown solution

4. Troubleshooting
    - **bold heading** per issue + * Cause: / * Solution: bullets
    - Focus: carrier attachment, STT/TTS first run, wiring, power supply
    - NO entries for bugs the shipped code already handles

5. Summary
    - Celebratory sentence + 3–5 bullet points
    - Tease next lesson
```

**Key rules unique to Module B:**

- No full source listings — only short How it Works snippets
- Servos always on **D9** (pan) / **D10** (tilt)
- Standard TTS first-run note (every TTS lesson): "The first time you run a
  TTS example on this UNO Q, App Lab needs to download and prepare the TTS
  runtime and audio dependencies. This may take half an hour or more ...
  This setup only happens once — after it finishes, every TTS example
  starts much faster."
- Filenames have no leading zero (``1_local_tts.rst``), titles do
  ("01 Local TTS")
- No ``docker-img-make`` or other internal build commands in
  Troubleshooting — students use App Lab, not the terminal
- Wiring images: ``/img/wiring/wiring_*.png``

---

### Module C: IoT (iot/)

**Canonical reference:** `iot/01_ui_led.rst`

Multi-file App Lab projects (Python + Sketch + HTML/JS/CSS + assets).
The **Code** section replaces inline source code with a project structure
breakdown and Mermaid sequence diagram. The **Build the Circuit** section
follows the shared Setup Section format (still titled "Build the Circuit"
with "Components Needed" in this module).

**Section checklist (follow `1_ui_led.rst` exactly):**

```
01 UI Control LED          <-- leading zero, title format
=====================

.. include:: /index.rst

Introduction
    - Hook sentence connecting to prior modules
    - 3–5 learning objectives (focus on architecture concepts)

1. Build the Circuit
    - Components Needed: SAME format as Module A (4-col, 2 sub-rows)
    - Wiring Diagram: Fritzing image. Brief text description OK here
      (circuit is usually simpler — same as a basic lesson).
      Text description goes ABOVE the image (same as Module A).
    - NO Circuit Diagram, NO .. warning:: (unless relevant)

2. Run the App
    - NO "Import and Run the Code" sub-heading — the #. steps go
      directly under the section title, fewer screenshots
      (only the result GIF at the end).
    - **How it Works** sub-heading: (NO inline source code — IoT
      projects are multi-file and too long for the page; describe the
      architecture instead)
        - Transition sentence
        - Project structure: RST nested list with Bricks / Libraries / Files
          * First lesson of module: list Bricks, Libraries, AND Files
          * Subsequent lessons: list only Files
        - .. mermaid:: sequenceDiagram (Browser → Python → Sketch → Hardware)
        - Component explanations: **Name (file)** — where it runs
          * API call — what it does (sub-bullets under each component)
    - Cloud lessons (05–06): section number shifts to 3 because a
      "2. Setup" section (Cloud account/Device/Thing/Dashboard) comes
      between Build the Circuit and Run the App. The Setup section
      covers only the Cloud-side setup (Device/Thing/Dashboard) —
      all import/run steps live under Run the App, same as every
      other lesson.

3. Experiment
    - Descriptive **bold sub-heading**
    - Guided table (CSS properties / code snippets → effect)
    - Code modification experiments (with .. code-block:: python)
    - **Challenge:** — multi-step integration task, NO dropdown solution

4. Troubleshooting
    - SAME format as Module A (**bold heading** + *Cause:*/*Solution:*)
    - Focus: Bridge errors, state sync, Web UI connectivity, file loading

5. Summary
    - SAME format as Module A
```

**Key differences from Module A:**

- **No inline source code** — show project structure as RST nested list instead.
- **Mermaid** `sequenceDiagram` for data flow (NOT `.. code-block:: text`).
- **No** `.. dropdown::` in Experiment (challenges are open-ended integration tasks).
- **No** Circuit Diagram, no `.. warning::` after wiring.
- Import steps are more compact (result GIF at end, not screenshot per step).
- Component explanations use bold headers with sub-bullets (see pattern below):

```rst
**Sketch (sketch.ino)** — runs on the STM32 MCU
  * Controls the hardware pin with ``digitalWrite()``
  * ``Bridge.provide()`` registers functions that Python can call
  * ``loop()`` is empty — everything is event-driven

**Python (main.py)** — runs on the Linux MPU
  * Hosts the ``WebUI`` server; browsers connect to it
  * ``ui.on_message()`` listens for events from the browser
  * ``Bridge.call()`` sends commands to the sketch
```

---

### Module D: Edge AI (edge_ai/)

**Canonical reference:** `edge_ai/01_ai_vision_recognition.rst`

AI/ML lessons using camera, microphone, and Edge Impulse models.
Minimal or no breadboard wiring — the hardware is the AVIO Carrier
with its built-in peripherals.

**Section checklist (follow `01_ai_vision_recognition.rst` exactly):**

```
01 AI Vision Recognition   <-- two-digit number + space, same style as the iot module
============================

.. include:: /index.rst

Introduction
    - Hook sentence about AI capability
    - 3–5 learning objectives (focus on AI pipeline concepts)

1. Setup                   <-- "Setup", NOT "Build the Circuit"
    - What You Need: 4-col table (like Components Needed, but uses
      |list_xxx| placeholders, fewer :ref: links)
    - .. note:: for assembly reminders (NOT .. tip::)
    - Hardware photo (camera/carrier, NOT Fritzing breadboard)

2. Run the App
    - ONE continuous #. list: the import steps (with
      /img/app_import_app.png and /img/app_import_pc.png), then the run
      steps (with /img/app_run.png and the result screenshot). NO
      "Import the Code" / "Run the Code" sub-headings.
    - TTS lessons: the first-run .. note:: sits just ABOVE this section's
      heading — never inside it
    - NO source code of any kind — no .. code-block:: python / cpp, no
      literalinclude. The reader already has the code in App Lab.
    - **How it Works**:
        - one short transition sentence
        - the project structure as an RST nested list (inline ``code``,
          never ASCII art), listing only the files that exist
        - one .. mermaid:: sequenceDiagram for the data path
          (participants + arrows only, no notes, never ASCII art)
        - then **Name (file)** — where it runs blocks whose bullets name
          the API calls (Sketch / Python / Bridge / Browser)

3. Experiment
    - Descriptive **bold sub-heading**
    - Guided table (objects → expected results)
    - **Challenge:** — open-ended, NO dropdown, NO code solution
      (observational: "test under different lighting")
    - **Challenge:** — another observational challenge

4. Troubleshooting
    - SAME format as Module A (**bold heading** + *Cause:*/*Solution:*)
    - Focus: camera connection, model loading, inference speed, lighting

5. Summary
    - SAME format as Module A
```

**Key differences from Module A and IoT:**

- Section 1 is **"Setup"** (not "Build the Circuit") — little or no
  breadboard work. The hardware is pre-assembled (camera + carrier), so the
  wiring sentence and image appear only in the lessons that add a component.
- **"What You Need"** table (not "Components Needed") — uses placeholder
  images for all items including the carrier and camera.
- **Software Requirements** lists the Bricks (and any real sketch libraries)
  the project declares.
- The result screenshot goes right after the introduction.
- **No source code anywhere.** The lessons show the project structure, a
  Mermaid data-path diagram, and per-file API bullets instead — exactly like
  the iot module.
- **Experiment** has NO dropdown solutions. Challenges are observational
  ("try different lighting", "test max distance").

## Writing Conventions

### Introduction
- One hook sentence. No concept primers (e.g., "What is an LED?").
- Component knowledge lives in separate `cpn_*.rst` files, referenced via
  `:ref:` links in the Components Needed table.

### Components Needed Table
- `.. list-table::` with `:widths: 25 25 25 25` and `:header-rows: 0`.
- Row 1: Quantity + `:ref:` links (e.g., `1 * :ref:\`Arduino Uno Q <cpn_uno_q>\``).
- Row 2: `|list_xxx|` image substitutions.
- Empty cells use `-`.

### Diagrams
- **Fritzing** (`*_fritzing.png`): Breadboard wiring. No accompanying text — the diagram is the single source of truth. Text descriptions easily fall out of sync when the diagram is updated.
- **Schematic** (`*_schematic.png`): REMOVED from basic lessons — no longer used.

### Directory Trees
- **Never** use ASCII art (``├──``, ``└──``, ``│``) in code blocks for directory structures — they misalign across fonts.
- Use **RST nested lists** instead. Each level is indented and prefixed with ``*``, with inline code for file/folder names:

  ```rst
  * ``1_ui_led/`` — the app folder
    * ``app.yaml`` — App metadata
    * ``python/``
      * ``main.py`` — Web server and Bridge communication
  ```

### Flow Diagrams
- **Never** use ASCII art for data flow, sequence, or architecture diagrams.
- Use **Mermaid** via the ``.. mermaid::`` directive (requires ``sphinxcontrib-mermaid`` in ``requirements.txt`` and ``conf.py``).
- Prefer ``sequenceDiagram`` for data flows (Browser → Python → Sketch → Hardware):

  ```rst
  .. mermaid::

     sequenceDiagram
         participant B as Browser (HTML/JS)
         participant P as Python (main.py)
         participant S as Sketch (sketch.ino)

         B->>P: socket.emit('toggle_led')
         P->>S: Bridge.call("set_led_state", True)
         S->>S: digitalWrite(5, HIGH)
         P-->>B: led_status_update
  ```

- Use ``flowchart`` for state machines or architecture overviews when needed.

### Code
- All code is delivered as `.zip` files for import into App Lab. The import workflow is identical across all lessons.
- Code blocks use `.. code-block:: cpp` with `:linenos:`.
- Show complete code once, after the student has run it and seen the result.

### Components
- Use `.. list-table::` with `|list_xxx|` image substitutions (defined in `conf.py`).
- 4 columns, no header row, 25/25/25/25 width ratio.
- Components that span rows (like Arduino) can appear alone in a row.

### No Lesson Number References

**Never** reference specific lesson numbers in RST lesson files or project
READMEs. The lesson order may change — numeric references would become stale
and require updating across every file.

Instead, use descriptive references:

- ❌ ``In Lesson 12, you used a joystick...``
- ✅ ``Earlier, you used a joystick...``
- ❌ ``the DHT11 from Lesson 10``
- ✅ ``the DHT11 you used earlier``
- ❌ ``the same pattern from Lesson 2``
- ✅ ``the same ``INPUT_PULLUP`` pattern you learned earlier``
- ❌ ``just like the LED pins in Lesson 4``
- ✅ ``just like the LED pin arrays you used earlier``

Acceptable alternatives (when referring to a specific future/other lesson
by topic, not number):

- ``the IMU calibration project``
- ``the previous lesson``
- ``the servo sweep lesson``
- ``the motor you used earlier``

### Lesson Numbering Convention

RST lesson files appear in two numbering styles, and both are still in the
tree:

- Some have **no leading zero** (``1_hello_led.rst``)
- Most use a **two-digit number** (``05_pir_motion_alarm.rst``)

Never renumber a file just to change its style. When you add a lesson, match
the files around it, and use the checklist below when the lesson order
changes.

Code folders always use the two-digit format: ``01 Hello LED/``, ``05 PIR Motion Alarm/``.

When inserting a new lesson between existing ones, renumber all subsequent
lessons AND update every zip filename reference in RST files, READMEs, and
``app.yaml`` files. Use this checklist:

1. Rename code folders (highest → lowest to avoid conflicts)
2. Rename RST files
3. Update ``# NN`` title in every shifted README.md
4. Update ``name: NN`` in every shifted ``app.yaml``
5. Update ``Import `NN Name.zip``` in every shifted README
6. Update title number + underline in every shifted RST file
7. Update zip filename references in all RST ``:ref:`` and inline text
8. Update ``basic.rst`` toctree
9. Run a comprehensive grep for old numbers in all files

### README Step Numbering

In the **How to Use the Example** section, steps must be sequential with
no gaps. The base pattern is:

```
1. Download [`NN Name.zip`](https://github.com/sunfounder/unoq-ai-kit/releases/latest/download/NN.Name.zip).
2. Open **Arduino App Lab**.
3. Select **Apps** → **Create New App** → **Import App** → **Import from Computer**, then choose the package you downloaded.
4. Click **Run**.
5. [Expected result.]
```

For projects that draw more current than the UNO Q's USB-C should supply
(servos and motors), insert an additional step between Import and Run:

```
1. Download [`NN Name.zip`](https://github.com/sunfounder/unoq-ai-kit/releases/latest/download/NN.Name.zip).
2. Open **Arduino App Lab**.
3. Select **Apps** → **Create New App** → **Import App** → **Import from Computer**, then choose the package you downloaded.
4. Connect an external 5V supply to the Robot Shield's USB-C port.
5. Click **Run**.
6. [Expected result.]
```

The kit does **not** ship a battery — servo and motor projects run from an
external 5V supply (or a 7.4V 2S pack the reader already owns).

For projects with extra setup steps (e.g. IMU calibration), add steps
after Run but before the result step. All numbering must be sequential.

### README Wiring Image Requirement

Every project that uses breadboard wiring **must** include a wiring image
in the Wiring section. The image file lives in ``assets/docs_assets/``
inside the project folder. The Wiring section format is:

```
## Wiring

[One short sentence describing the connection.]

![Wiring Diagram](assets/docs_assets/wiring_xxx.png)
```

Projects with no breadboard wiring (built-in LED matrix, IMU-only via QWIIC)
may explain this in text without an image.

> **Release download links.** The import step links straight to the lesson
> package on the releases page, using
> ``https://github.com/sunfounder/unoq-ai-kit/releases/latest/download/<name>.zip``
> so the link keeps working when a new release is published. GitHub publishes
> asset names with dots instead of spaces (``NN Name.zip`` becomes
> ``NN.Name.zip``); the link text keeps the readable name. The *Run the App*
> step of the matching RST lesson uses the same URL in a ``:download:`` role.

### Zip Reference Consistency

The zip filename referenced in READMEs and RST files must match the
folder number:

- Folder ``05 PIR Motion Alarm/`` → ``05 PIR Motion Alarm.zip``
- Folder ``14 IMU Calibration/`` → ``14 IMU Calibration.zip``

When a lesson imports a **different** project's zip (e.g., IMU Servo
imports IMU Calibration), verify that the referenced zip matches the
**target** project's folder number, not the source lesson's number:

- ``15_imu_servo.rst`` → ``import ``14 IMU Calibration.zip``` ← correct (calibration project is at 14)

### Tone
- Conversational, encouraging, direct. Use "you" and "your".
- Explain why, not just what. Every component choice has a reason.
- Celebrate milestones ("You just built your first working circuit!").

### Images
- Placeholder naming: `<lesson_number>_<description>.png`
- Example: `1_hello_led_fritzing.png`, `1_hello_led_schematic.png`, `1_blink_result.gif`
- Images referenced as `img/filename.png` (Sphinx resolves from source dir).

### Wiring Diagrams Location

All wiring (Fritzing) diagrams live in one shared folder:
``docs/source/img/wiring/``, referenced with an **absolute path**:

.. code-block:: rst

   .. image:: /img/wiring/wiring_led.png

- Naming: ``wiring_<component>.png`` (e.g., ``wiring_pot_buzzer.png``,
  ``wiring_pc_buzzer_pir.png``)
- Lesson-specific screenshots (import dialogs, Serial Monitor, results)
  stay in each module's own ``img/`` folder (``basic/img/``, ``iot/img/``)
  and are referenced with the relative ``img/filename.png`` path.

### Shared App Screenshots Location

The three shared App Lab screenshots used by every lesson's import steps
live directly in ``docs/source/img/`` and are referenced with **absolute
paths**:

.. code-block:: rst

   .. image:: /img/app_import_app.png
   .. image:: /img/app_import_pc.png
   .. image:: /img/app_run.png

Never reference these with a relative ``img/`` path — the files exist only
at the ``img/`` root, not in each module's ``img/`` folder.

## File Organization

```
docs/source/
├── index.rst                    # Home page
├── conf.py                      # Sphinx config (substitutions, extensions)
├── 大纲.rst                     # Course outline (Chinese, authoritative)
├── faq.rst                      # FAQ
├── get_start/                   # Getting Started (before lessons)
│   └── <page>.rst               # One page per board, tool, or reference
├── basic/                       # Module A: Basic Interaction
│   ├── basic.rst                # Module index + toctree
│   └── <n>_<lesson_name>.rst    # Individual lessons
├── media/                       # Module B: Multimedia (STT, TTS, Camera)
├── iot/                         # Module C: IoT
├── edge_ai/                     # Module D: Edge AI
├── llm/                          # Module E: AI/LLM
└── _static/                     # Static assets
    ├── img/
    ├── video/
    ├── pdf/
    └── zip/
```

## Code Delivery Convention

All lesson code is distributed as `.zip` files organized by module:

```
unoq-ai-kit/
├── basic/
│   ├── 1_hello_led.zip
│   ├── 2_button_led.zip
│   └── ...
├── iot/
├── llm/
└── edge_ai/
```

Each lesson's *Run the App* section, and each project README, links to that lesson's package on the releases page, so a student downloads the package for the lesson they are working on and imports it with App Lab → **Import App** → **Import from Computer**.

## IoT Web UI Design System

This is the canonical design for all Module C (IoT) web UIs. The
`01 UI Control LED` project is the reference implementation. **Future
IoT UIs must follow this design system exactly — only change
functionality and text, never layout or colors.**

### Reference Files

```
iot/01 UI Control LED/assets/
├── index.html
├── style.css
└── app.js
```

### Color Palette

| Role | Color | Usage |
|------|-------|-------|
| Primary accent | `#29a3d9` | Title, status dot (connected), button ON state, glow effects — matches SunFounder logo |
| Title text | `#23425d` | Header `<h1>` text |
| Card background | `#fff` | `.card` container |
| Page background | `#eceff1` | `body` |
| Button OFF border | `#cfd8dc` | `#led-button.led-off` |
| Button OFF text | `#90a4ae` | Subtle gray |
| Status text | `#607d8b` | `#status-text` |
| Error | `#d32f2f` / `#ffebee` | Status dot + error banner |

### Layout Structure

```
┌─ header (white bg, bottom border) ─────────────────────┐
│ [logo left]          Title (centered, bold)             │
└─────────────────────────────────────────────────────────┘
┌─ main (centered) ───────────────────────────────────────┐
│  ┌─ .card (white, 12px radius, subtle shadow) ────────┐ │
│  │  .status-row   ● Ready / Connected / Disconnected   │ │
│  │                                                     │ │
│  │         ┌──────────────┐                            │ │
│  │         │  LED Button  │  ← 144px circle            │ │
│  │         │   LED IS OFF │     OFF: white + gray border│ │
│  │         └──────────────┘     ON: #29a3d9 fill + glow│ │
│  │                                                     │ │
│  │         Click to control the LED                    │ │
│  └─────────────────────────────────────────────────────┘ │
└─────────────────────────────────────────────────────────┘
```

### Key CSS Patterns

- **Header**: flexbox, logo `position: absolute; left: 40px`, title `flex: 1; text-align: center; font-weight: 700; font-size: 30px`
- **Card**: white bg, `border-radius: 12px`, multi-layer subtle `box-shadow`, `min-width: 360px; max-width: 420px`
- **LED Button**: `144px` circle, `border-radius: 50%`, `transition: 0.25s` on background/box-shadow/color. ON state fills entire circle with `#29a3d9` + outer glow ring
- **Status dot**: `8px` circle with `box-shadow` ring for connected/error states

### JS Initialization Pattern

Always call `setDefaultUI()` immediately on `DOMContentLoaded`, **before**
socket init. This ensures the HTML preview matches the running state:

```js
function setDefaultUI() {
    ledButton.className = 'led-off';
    ledButton.textContent = 'LED IS OFF';
    statusText.textContent = 'Click to control the LED';
    // ...
}

document.addEventListener('DOMContentLoaded', () => {
    setDefaultUI();   // ← first, no socket dependency
    initSocketIO();   // ← then connect for live updates
});
```

### Camera Preview Standard (all modules)

Every Web UI that shows the live camera feed uses the same frame size —
canonical reference: `iot/08 Smart Doorbell` and
`iot/09 IoT Security Monitor` (both identical). Edge AI lessons follow
the same standard.

```css
.camera-container {
    width: 100%;
    max-width: 640px;
    margin: 0 auto;
    aspect-ratio: 4 / 3;
    background: #1a1a2e;
    border-radius: 10px;
    display: flex;
    align-items: center;
    justify-content: center;
    overflow: hidden;
    position: relative;
}

.camera-stream {
    width: 100%;
    height: 100%;
    object-fit: contain;
    border: 0;
    border-radius: 10px;
    background: #000;
}
```

Key facts: container max-width **640px** with **4:3** aspect ratio,
centered with `margin: 0 auto`, dark background (`#1a1a2e`), and the
frame uses `object-fit: contain` (never crops). The surrounding card is
`max-width: 820px`. Placeholder states (camera icon + "Starting
camera...") fill the same container.

### Rules for Future IoT UIs

1. **Same layout**: header (logo left, title center) + main card — do not restructure
2. **Same colors**: use `#29a3d9` for accent, `#23425d` for title, `#eceff1` background
3. **Same button style**: circle, border → solid fill on active state
4. **Same status row**: dot + label at top of card
5. **Only change**: button text, description text, JS socket events, and hardware-specific logic
6. **Zip packaging**: `app.yaml` must be at zip root — compress from inside the project folder, not the outer folder

---

### Code README Format (All Modules)

Every project folder must have a ``README.md``. This README sits alongside
the code in the same directory — it is imported into App Lab as part of the
project. Keep it concise: the code is right there, no need to duplicate it.

**Universal rules for ALL project READMEs (every module):**

1. **NO fenced code blocks anywhere** — `` ```arduino``, `` ```cpp``, `` ```python``, even `` ```text`` cause App Lab's README preview to freeze and become unscrollable. The markdown renderer's syntax highlighter is the culprit. Use inline `` `code` `` backticks, bold headings, and bullet lists instead. **This is the #1 rule — violates it and the preview breaks.**
2. **No `(install via Library Manager)`** — ``app.yaml`` / ``sketch.yaml`` declares libraries; App Lab auto-installs them.
3. **No troubleshooting section** — that belongs in the RST course docs, not in the project README.
4. **No Code Overview section** — the code lives in the same folder; README describes behavior, not implementation.
5. **Result image after the description** — every project README shows one result screenshot right after the one-sentence description: ``![Result](assets/docs_assets/<result_image>.png)``. The wiring image belongs only in the Wiring section.
6. **Wiring section** = one short sentence + one ``![Wiring Diagram](assets/docs_assets/wiring_xxx.png)`` image. No bullet lists, no tables, no warnings.
7. **Hardware** = ``Pan Tilt Kit ×1`` as the first item, followed by breadboard components. The kit contains UNO Q, Robot Shield, AVIO Carrier, 2× servos, and camera — all pre-assembled, and **no battery**. Do NOT list kit components individually.
8. **How it Works** uses plain markdown only: ``**Flow**`` bullet list for setup/loop, then ``**Descriptive Title**`` subsections with 1–3 sentence explanations. Function names and values use inline `` `code` `` backticks.
9. **Software before Hardware** — if the project uses Bricks or Libraries, those sections come first.

---

### Module A: Basic Interaction (basic/)

**Canonical reference:** `basic/01 Hello LED/README.md`

Sketch-only projects. No web UI, no Python logic, no bricks.
Hardware is controlled entirely from ``sketch.ino``.

**README template:**

```
# NN Lesson Title

One-sentence description of what the project does.

![Result](assets/docs_assets/<result_image>.png)

## Libraries Used

- **LibraryName** library
(Only if the project uses external libraries — Arduino_HardwareServo, DHT sensor library, etc.)

## Hardware

- Pan Tilt Kit ×1
- Breadboard ×1
- Component ×1
- ...

## Wiring

[One short sentence describing the connection.]

![Wiring Diagram](assets/docs_assets/wiring_xxx.png)

## How to Use the Example

1. Download [`NN Name.zip`](https://github.com/sunfounder/unoq-ai-kit/releases/latest/download/NN.Name.zip).
2. Open **Arduino App Lab**.
3. Select **Apps** → **Create New App** → **Import App** → **Import from Computer**, then choose the package you downloaded.
4. Click **Run**.
5. [Expected result.]

## How it Works

```text
setup() → runs once at startup:
    [brief steps]

loop() → runs over and over forever:
    [brief steps]
```

- Key concept explained in one bullet.
```

---

### Module B: Multimedia (media/)

**Canonical reference:** `media/01 Local TTS/README.md`

Pure Python lessons using the AVIO Carrier's speaker, microphone,
and camera. No breadboard wiring — all hardware is built into the carrier.
Projects use bricks to access STT, TTS, and camera capabilities.

**README checklist (follow `01 Local TTS/README.md` exactly):**

```
# NN Lesson Title

One-sentence description of what the project does.

![Result](assets/docs_assets/<result_image>.png)

## Software

### Bricks Used

This example uses the following Bricks:

- `brick_name` — One-line description

### Libraries Used

- **LibraryName** library
(Only if sketch.yaml declares libraries — Arduino_HardwareServo, DHT sensor library, ...)

## Hardware

- Pan Tilt Kit ×1
- Component ×1
- ...

## Wiring

[Brief wiring description. "No breadboard wiring is needed" if built-in.]

![Wiring Diagram](assets/docs_assets/wiring_xxx.png)

> **Note:** (TTS lessons only) The first time you run a TTS example on this
UNO Q, App Lab needs to download and prepare the TTS runtime and audio
dependencies. This may take half an hour or more, depending on your network
connection. Keep the UNO Q connected to the Internet and wait for the setup
to complete. This setup only happens once — after it finishes, every TTS
example starts much faster.

## How to Use the Example

1. Download [`NN Name.zip`](https://github.com/sunfounder/unoq-ai-kit/releases/latest/download/NN.Name.zip).
2. Open **Arduino App Lab**.
3. Select **Apps** → **Create New App** → **Import App** → **Import from Computer**, then choose the package you downloaded.
4. Click **Run**.
5. [Expected result.]

## How it Works

- step 1 → description
- step 2 → description

- Explanation bullet
- Explanation bullet
```

**Format rules:**
- **Software** (Bricks + Libraries) comes BEFORE Hardware — software defines what the project needs
- **Libraries Used** lists ONLY real sketch.yaml libraries — bricks are declared in app.yaml, they are NOT libraries
- Hardware is a simple bullet list (**Pan Tilt Kit ×1** first, kit components never listed individually)
- Wiring section = one short sentence + one image; the image may stay a placeholder while waiting for the PNG
- **TTS note** goes just above the ``## How to Use the Example`` heading — never after the steps
- **No Code Overview section** — the code lives in the same folder; README describes behavior, not implementation
- **How it Works** uses a plain-markdown arrow flow (NO fenced blocks), then explanation bullets
- All fenced code blocks (```text / ```python / ```cpp) are forbidden — they freeze the App Lab README preview

**Key differences from Module A:**

- Section 1 is **"Wiring"** (not "Build the Circuit") — no breadboard, no resistor table. Just state that the hardware is built-in.
- **"Bricks Used"** section lists each brick declared in `app.yaml` with a one-line description.
- **"Libraries"** section lists installable libraries for the sketch side.
- **How it Works** uses a plain-markdown arrow flow, not code-block diagrams.
- Projects need both `app.yaml` with `python: entry: python/main.py` and `bricks:` declarations, plus a `sketch/` folder with minimal `sketch.ino` + `sketch.yaml`.

**Brick reference for Media module:**

| Brick | Description |
|-------|-------------|
| `sunfounder_stt` | Local speech-to-text (Whisper model) |
| `sunfounder_tts` | Text-to-speech via EdgeTTS (online service, with offline espeak fallback) |

**Library reference for Media module:**

| Library | Used by Brick |
|---------|--------------|
| SunFounder_STT | `sunfounder_stt` |
| SunFounder_TTS | `sunfounder_tts` |

### Community Note and Note Placement

Every page opens with the shared community note, pulled in from `index.rst`:

.. code-block:: rst

   .. include:: /index.rst
      :start-after: start_hello_message
      :end-before: end_hello_message

That block goes at the **very top of the file, above the page title** — never after the title,
and never lower in the page.

The same idea — a note belongs before the block it warns about, not inside it — gives the rest of
these rules:

* The **Wiring Diagram** section holds one sentence describing the connections and **one** image.
  No `.. note::`, `.. warning::`, `.. tip::`, tables, or extra images.
* A TTS first-run note or an API-key note goes just before the **Wiring Diagram** heading
  (after Software Requirements), never inside the Run the App steps.
* Lesson intro order: title -> one short project description -> result image ->
  "In this lesson, you will learn to:" list.
* `3. Experiment` keeps a single bold sub-heading; `4. Troubleshooting` keeps the three
  most important entries, each a one-line Cause and a one-line Solution.

### How it Works: No Design-Essay Blocks

The **How it Works** section holds exactly three things, in this order:

1. one short transition sentence,
2. the project structure as an RST nested list,
3. one data-flow diagram, then
4. `**Name (file)**` component blocks — **at most two bullets each**, naming the API calls.

Nothing else. In particular there is **no design essay** after the component blocks:
no lead-in paragraph such as "This project is a two-process team ...", and no bulleted
deep-dive such as "Picking the best object" / "Sending a code, not colors". Those
design discussions are not part of the module template and made the pages several times
longer than they needed to be. If a mechanism needs explaining, it is one line inside
the component block that owns it.

### Experiment: One Block Only (edge_ai and llm)

In the **edge_ai** and **llm** modules, `3. Experiment` holds **one** bold sub-heading and its
guided table. There is no second block, no second guided table, and **no Challenge** at all -
the first block already walks the reader through the different cases, and a page with three
challenges is far longer than one experiment needs to be. Other modules keep their own
Experiment format (the basic module keeps a Challenge with a dropdown solution).

### Validating Mermaid Diagrams

Sphinx does **not** validate Mermaid: a broken diagram builds with zero warnings and only shows
an error box in the browser. After editing any ``.. mermaid::`` block, run:

.. code-block:: bash

   cd tools && npm install && node check_mermaid.mjs

It parses every diagram with the same Mermaid version the site loads (pinned in
``tools/package.json``) and exits non-zero when one is invalid.

The same trap hides other RST faults: a literal ``.. note::``, a list that never rendered, a
missing blank line before a directive, or an image directive glued onto the sentence around it.
The docs build stays silent through all of them - check the rendered page or the built HTML for
stray markup after a large edit.

Before a final check, delete ``docs/build`` and build from scratch: Sphinx's cache hides warnings
on incremental builds, so a fault can survive a dozen green builds. Ten directive option lines sat
at their directive's own indent instead of one level deeper and only showed up on a build from
scratch - an option line must be indented **more** than its directive, including directives nested
inside a note.

