#!/bin/sh
# Power on the MTK consys WiFi (CONFIG_MTK_COMBO_WIFI, built in).
# On Android libhardware_legacy writes to /dev/wmtWifi; nothing does on
# Sailfish. The write fails until wmt_loader has created /dev/wmtWifi and
# 6620_launcher has downloaded the ROM patch, so retry until wlan0 shows up.

TIMEOUT=30

i=0
while [ $i -lt $TIMEOUT ]; do
    if [ -c /dev/wmtWifi ]; then
        echo 1 > /dev/wmtWifi 2>/dev/null
        [ -e /sys/class/net/wlan0 ] && exit 0
    fi
    sleep 1
    i=$((i + 1))
done

echo "enable-wifi: wlan0 did not appear within ${TIMEOUT}s" >&2
exit 1
