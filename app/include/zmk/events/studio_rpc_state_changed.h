/*
 * Copyright (c) 2026 The ZMK Contributors
 *
 * SPDX-License-Identifier: MIT
 */

#pragma once

#include <zephyr/kernel.h>

#include <zmk/event_manager.h>

enum zmk_studio_rpc_state {
    ZMK_STUDIO_RPC_STATE_TRANSPORT_SELECTED = 1,
    ZMK_STUDIO_RPC_STATE_RX_ACTIVITY = 2,
    ZMK_STUDIO_RPC_STATE_REQUEST_DECODED = 3,
    ZMK_STUDIO_RPC_STATE_RESPONSE_SENT = 4,
    ZMK_STUDIO_RPC_STATE_REQUEST_DECODE_FAILED = 5,
    ZMK_STUDIO_RPC_STATE_RESPONSE_SEND_FAILED = 6,
};

struct zmk_studio_rpc_state_changed {
    enum zmk_studio_rpc_state state;
};

ZMK_EVENT_DECLARE(zmk_studio_rpc_state_changed);
