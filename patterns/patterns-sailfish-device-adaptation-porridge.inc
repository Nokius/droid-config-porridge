# Feel free to disable non-critical HA parts during devel by commenting lines out
# Generated in hadk by executing: rpm/dhd/helpers/add_new_device.sh

%package -n patterns-sailfish-device-adaptation-porridge
Summary: Jolla HW Adaptation porridge
Requires: droid-hal-porridge
Requires: droid-hal-porridge-img-boot
Requires: droid-hal-porridge-kernel-modules
Requires: droid-config-porridge-sailfish
Requires: droid-config-porridge-pulseaudio-settings
Requires: droid-config-porridge-policy-settings
Requires: droid-config-porridge-preinit-plugin
Requires: droid-config-porridge-flashing
Requires: droid-config-porridge-bluez5
Requires: droid-hal-version-porridge

# Hybris packages
Requires: libhybris-libEGL
Requires: libhybris-libGLESv2
Requires: libhybris-libwayland-egl

# Sensors
Requires: hybris-libsensorfw-qt5

# Vibra
Requires: ngfd-plugin-native-vibrator
Requires: libngf-qt5-qtfeedback

# Needed for /dev/touchscreen symlink
Requires: qt5-plugin-generic-evdev

# Android 6 base: no HIDL, use audioflingerglue for voice call audio
Requires: pulseaudio-modules-droid
Requires: pulseaudio-modules-droid-glue

# The -dummy-af is needed for newer devices that run the main
# audiosystem-passthrough in qti mode (e.g. >=Android 9 Qualcomm),
# to fix non-responding Camera app and/or voice during a phone call:
#Requires: audiosystem-passthrough-dummy-af

# for audio recording to work:
Requires: qt5-qtmultimedia-plugin-mediaservice-gstmediacapture

# These need to be per-device due to differing backends (fbdev, eglfs, hwc, ..?)
Requires: qt5-qtwayland-wayland_egl
Requires: qt5-qpa-hwcomposer-plugin
Requires: qtscenegraph-adaptation

# For hybris devices with droidmedia, see HADK pdf for more information
Requires: gstreamer1.0-droid
Obsoletes: gmp-droid

# This is needed for notification LEDs
Requires: mce-plugin-libhybris

# USB mode controller
Requires: usb-moded

# Modem: Android 6 base talks to the MTK rild via socket (legacy RIL plugin)
Requires: ofono-ril-plugin

# hammerhead, grouper, and maguro use this in scripts, so include for all
Requires: rfkill

# enable device lock and allow to select untrusted software
Requires: jolla-devicelock-daemon-encsfa

# Enable home encryption
#Requires: sailfish-device-encryption

# Compressed swap in RAM (1 GB device)
Requires: zram

# For GPS
Requires: geoclue-provider-hybris

# For FM radio: the kernel exposes the MTK FM receiver as an Iris
# compatible V4L2 radio device (CONFIG_MTK_FM_V4L2)
Requires: qt5-qtmultimedia-plugin-mediaservice-irisradio
Requires: jolla-mediaplayer-radio

# NFC support
# 1. binder plugin requires Android 8 or a newer base
# 2. pn54x plugin talks directly to pn54x driver
# These plugins are mutually exclusive, you need to pick one:
#Requires: nfcd-binder-plugin
#Requires: nfcd-pn54x-plugin

%description -n patterns-sailfish-device-adaptation-porridge
Pattern with packages for porridge HW Adaptation

%files -n patterns-sailfish-device-adaptation-porridge
