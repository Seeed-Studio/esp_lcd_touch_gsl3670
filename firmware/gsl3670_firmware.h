// SPDX-License-Identifier: Apache-2.0
// SPDX-FileCopyrightText: 2026 Seeed Studio
//
// GSL3670 controller firmware supplied by Seeed Studio and licensed to
// MicroPixel under Apache-2.0. See THIRD_PARTY_NOTICES.md for provenance.
#pragma once

#include <stdint.h>

typedef struct {
    uint8_t offset;
    uint32_t value;
} gsl3670_firmware_entry_t;

extern const gsl3670_firmware_entry_t gsl3670_firmware[];
extern const uint32_t gsl3670_firmware_count;
