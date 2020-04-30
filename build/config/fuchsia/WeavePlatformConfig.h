// Copyright 2020 The Fuchsia Authors. All rights reserved.
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#ifndef WEAVEPLATFORMCONFIG_H
#define WEAVEPLATFORMCONFIG_H

#include <zircon/status.h>

#define WEAVE_CONFIG_ERROR_TYPE zx_status_t
#define WEAVE_CONFIG_NO_ERROR ZX_OK
#define WEAVE_CONFIG_ERROR_MIN 4000000
#define WEAVE_CONFIG_ERROR_MAX 4000999

#define ASN1_CONFIG_ERROR_TYPE zx_status_t
#define ASN1_CONFIG_NO_ERROR ZX_OK
#define ASN1_CONFIG_ERROR_MIN 5000000
#define ASN1_CONFIG_ERROR_MAX 5000999

#endif /* WEAVEPLATFORMCONFIG_H */
