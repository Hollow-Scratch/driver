#!/usr/bin/env bash

set -eo pipefail

make

echo initing kernel

sudo insmod driver.ko

sudo dmesg | tail -20

echo existing kernel

sudo rmmod driver.ko

sudo dmesg | tail -20