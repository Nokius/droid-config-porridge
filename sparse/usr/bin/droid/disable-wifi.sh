#!/bin/sh
# Power off the MTK consys WiFi.
[ -c /dev/wmtWifi ] && echo 0 > /dev/wmtWifi
exit 0
