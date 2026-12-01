/* SPDX-License-Identifier: GPL-2.0-only */
/* Bits of the msm-6.1 kernel KGSL expects that the ACK doesn't have */
#ifndef _KGSL_SHIM_H
#define _KGSL_SHIM_H

#include <dt-bindings/interconnect/qcom,icc.h>
#ifndef QCOM_ICC_TAG_PERF_MODE
#define QCOM_ICC_TAG_PERF_MODE	(1 << 3)
#endif

/*
 * 6.1 -> 6.12: headers KGSL got through others, and the symbols that
 * moved or were renamed.
 */
#include <linux/vmalloc.h>
#include <linux/of.h>
#include <linux/of_device.h>
#include <linux/kstrtox.h>
#include <linux/shrinker.h>
#ifndef strtobool
#define strtobool kstrtobool
#endif

/*
 * 7.3 has an include/linux/clk/qcom.h of its own, found before the shim
 * directory: pull in the msm one (qcom_clk_dump() & co.) by its path.
 */
#include "linux/clk/qcom.h"

#endif
