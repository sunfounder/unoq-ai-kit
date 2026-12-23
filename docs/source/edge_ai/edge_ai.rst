.. include:: /index.rst
   :start-after: start_hello_message
   :end-before: end_hello_message

Module D: Edge AI
=================

In this module, you'll give your UNO Q the ability to **see and respond**. Using the AVIO Carrier's camera with pre-trained AI models that run entirely on the device, you'll build projects that recognize objects, read your hand gestures, count what passes in front of the lens, follow your face, and finally guard a room on their own. The last lesson goes one step further: you collect your own dataset, train your own model, and swap it into the same app.

Each project adds one new idea, building on the one before it:

* **01 AI Vision Recognition** — the camera sees, the model names what it finds, and the results appear on screen
* **02 Face Alarm** — the first time an AI decision drives real hardware: the camera sees a face, and a buzzer sounds
* **03 AI Color Light** — the model classifies an object, and the object picks the colour of an RGB LED
* **04 AI Gesture Light** — a classification model reads *you*: one gesture switches an LED on, another switches it off
* **05 AI Object Counter** — turn a stream of video frames into counted events, announced out loud
* **06 AI Gesture Camera** — gestures drive a pan-tilt camera, take a photo, and get a spoken answer
* **07 Face Tracking Camera** — the camera stops reacting just once and starts following you continuously
* **08 AI Smart Guard** — everything fused into one autonomous security sentry
* **09 Train Your Own AI Model** — the model stops being somebody else's: collect a dataset, train it in Edge Impulse Studio, install it, and recognize what you choose

By the end of this module, you will be able to:

* Run pre-trained AI vision models on the UNO Q
* Connect AI results to physical hardware through the Bridge
* Build systems that respond to what the camera sees
* Train a custom object-detection model and swap it into a brick without touching the code

Let's give your UNO Q vision.

.. note::

   The pre-trained vision models used in the first projects run directly on the UNO Q and do not require a cloud AI account. The **Train Your Own AI Model** project uses Edge Impulse's cloud service for training, so it requires an Arduino account, an Internet connection, and the free Edge Impulse plan described in that lesson. This module is intended for users aged 15 and above. See :ref:`AI account and network requirements <ai_service_requirements>` in the FAQ.

.. toctree::
   :maxdepth: 1

   01_ai_vision_recognition
   02_face_alarm
   03_ai_color_light
   04_ai_gesture_light
   05_ai_object_counter
   06_ai_gesture_camera
   07_face_tracking_camera
   08_ai_smart_guard
   09_train_your_own_model
