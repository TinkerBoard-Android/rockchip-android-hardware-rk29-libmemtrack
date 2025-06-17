#
## Copyright 2025 Rockchip Limited
#
## Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# # You may obtain a copy of the License at
# #
# #      http://www.apache.org/licenses/LICENSE-2.0
# #
# # Unless required by applicable law or agreed to in writing, software
# # distributed under the License is distributed on an "AS IS" BASIS,
# # WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# # See the License for the specific language governing permissions and
# # limitations under the License.
# #
#
ifneq (,$(filter rk3576 rk356x rk3588 rk3562 rk3326 px30, $(strip $(TARGET_BOARD_PLATFORM))))
PRODUCT_PACKAGES += \
     libmemtrack-rockchip \
     android.hardware.memtrack-service.rockchip

BOARD_SEPOLICY_DIRS += \
     hardware/rockchip/libmemtrack/sepolicy
endif
