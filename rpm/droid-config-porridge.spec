# These and other macros are documented in droid-configs-device/droid-configs.inc
%define device porridge
%define vendor wileyfox

%define vendor_pretty Wileyfox
%define device_pretty Spark

# Community HW adaptations need this
%define community_adaptation 1

# Own /etc/ofono/ril_subscription.conf (MTK RIL)
Provides: ofono-configs

# 5" 720p (~294 ppi)
%define pixel_ratio 1.25

%include droid-configs-device/droid-configs.inc
%include patterns/patterns-sailfish-device-adaptation-porridge.inc
%include patterns/patterns-sailfish-device-configuration-porridge.inc
