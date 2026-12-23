.. include:: /index.rst
   :start-after: start_hello_message
   :end-before: end_hello_message

What You Need
=============

Everything the course needs arrives in one box. Three boards do all the work, and each one has a page of its own — open it whenever you want the pin tables and the full specifications.

**Arduino UNO Q** — the brain

.. image:: /get_start/img/uno_q_front.png
    :width: 50%
    :align: center

Two processors in one board: a Linux side that runs Python, App Lab and the AI models, and a microcontroller side that switches pins in real time. See :ref:`cpn_uno_q` for the pin map.

**Robot Shield** — the muscle

.. image:: /get_start/img/robot_shield.png
    :width: 50%
    :align: center

Stacks on top of the UNO Q and adds the motor and servo drivers, the power circuit and the labelled 3-pin headers for sensors. See :ref:`cpn_robot_shield`.

**AVIO Carrier** — the senses

.. image:: /get_start/img/avio_carrier.png
    :width: 50%
    :align: center

Plugs into the UNO Q's high-speed connectors and brings the camera, the microphone, the speaker and the RGB LEDs. See :ref:`cpn_avio_carrier`.

**In the box**

* the three boards, already stacked in the photos above
* two servos on the pan-tilt mount, with the camera
* a USB-C cable
* the structural parts and screws

**You also need**

* a computer with a free USB port and a modern browser — Chrome, Edge, Safari or Firefox
* an internet connection — App Lab and the course packages are downloaded from the network
* for the AI projects: your own account with the third-party provider used by the lesson you choose, and an API key or access token created in that account (see below)

AI Services and Accounts
------------------------

**AI features are not preconfigured or enabled out of the box.** They are taught as individual projects, and the kit does not include accounts, API keys, subscriptions, or credit with any third-party service.

Depending on the project, you also need:

* an account with the provider used by that project — for example OpenAI, Anthropic, or Google for cloud LLM and speech projects; Edge Impulse for model training; Arduino Cloud for cloud dashboards; or Telegram for bot projects
* an API key or access token for that provider, configured in App Lab or in the Brick settings as described in the lesson
* an Internet connection on the UNO Q
* a compatible model or service selection, and the software dependencies listed in the lesson

Provider usage fees, if any, are billed by the provider to your own account. Users must comply with the provider's terms of use, age requirements, privacy policy, and usage restrictions. Some AI models run directly on the UNO Q; other projects send text, voice, or camera images to third-party cloud services. AI-generated responses may be inaccurate and should be reviewed before use.

This kit is intended for users aged 15 and above as a development and educational platform. The kit itself does not include accounts, API keys, or provider credit. See :ref:`AI account and network requirements <ai_service_requirements>` in the FAQ for a project-by-project summary.

Every part the lessons use has a page of its own: see :ref:`components`.