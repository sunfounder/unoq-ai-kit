.. include:: /index.rst
   :start-after: start_hello_message
   :end-before: end_hello_message

Module E: AI & Large Language Models
====================================

In this module, you'll connect your UNO Q to **large language models** (LLMs) like OpenAI's GPT. Instead of writing code to control every detail of your hardware, you'll describe what you want in natural language — and the AI will figure out the rest.

Using the **CloudLLM** brick in App Lab, your Python code can send user messages to an LLM, receive intelligent responses, and translate those responses into hardware commands via Bridge. This is the essence of AIoT: the bridge between human language and physical devices.

.. note::

   **AI features in this module are not preconfigured or enabled out of the box.** Every project uses the ``cloud_llm`` brick, and some also use cloud speech services, so you need your own account with a supported provider (OpenAI, Anthropic, or Google), an API key created in that account, and an Internet connection on the UNO Q. The kit does not include an API key, account, or provider credit; any usage fees are billed by the provider to your own account. The first time you run a project, App Lab asks for the key and stores it on the board. Text, voice, and camera images may be sent to the provider, and AI responses may be inaccurate. Review the provider's terms of use, age requirements, and privacy policy before use.

   This module is intended for users aged 15 and above. See :ref:`AI account and network requirements <ai_service_requirements>` in the FAQ for the project-by-project summary.

This module covers:

* **LLM Integration**: Connect your UNO Q to GPT-4o-mini via the CloudLLM brick
* **Natural Language Control**: Control RGB LEDs, servos, and sensors by describing what you want
* **Prompt Engineering**: Write system prompts that make the LLM behave reliably as a hardware controller
* **Context-Aware Control**: Combine what you say with what the room is actually doing — temperature, humidity, movement — and let the model answer with light

By the end of this module, you will be able to:

* Configure an API key and connect an LLM to your hardware
* Write prompts that translate natural language into hardware commands
* Build AI-powered devices that understand and respond to human speech
* Describe a behaviour in a prompt — like turning a mood into a colour — instead of writing it as rules in code

Let's give your UNO Q a mind.


.. toctree::
   :maxdepth: 1

   01_ai_light_control
   02_ai_digital_pet
   03_ai_environment_advisor
   04_ai_voice_assistant
   05_ai_vision_assistant
   06_ai_scavenger_hunt
   07_ai_quiz_show
   08_ai_story_dice
   09_ai_show_and_tell
   10_ai_context_aware_room_assistant


