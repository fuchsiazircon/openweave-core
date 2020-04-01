// Copyright 2020 The Fuchsia Authors. All rights reserved.
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#include <lib/syslog/cpp/logger.h>

#include <Weave/DeviceLayer/internal/WeaveDeviceLayerInternal.h>
#include <Weave/Support/logging/WeaveLogging.h>

#if WEAVE_LOGGING_STYLE_EXTERNAL
using namespace ::nl::Weave;
using namespace ::nl::Weave::DeviceLayer::Internal;

namespace {

void GetModuleName(char * buf, uint8_t module)
{
    if (!buf)
    {
        return;
    }
    if (module == ::nl::Weave::Logging::kLogModule_DeviceLayer)
    {
        memcpy(buf, "DL", 3);
    }
    else
    {
        ::nl::Weave::Logging::GetModuleName(buf, module);
    }
}

} // unnamed namespace

namespace nl {
namespace Weave {
namespace Logging {

void Log(uint8_t module, uint8_t category, const char * msg, ...)
{
    va_list v;

    va_start(v, msg);

    if (IsCategoryEnabled(category))
    {
        char formattedMsg[WEAVE_DEVICE_CONFIG_LOG_MESSAGE_MAX_SIZE];
        vsnprintf(formattedMsg, sizeof(formattedMsg), msg, v);

        char module_name[nlWeaveLoggingModuleNameLen + 1];
        ::GetModuleName(module_name, module);

        switch (category)
        {
        case kLogCategory_Error:
            FX_LOGS(ERROR) << "[" << module_name << "] " << formattedMsg;
            break;
        case kLogCategory_Progress:
        case kLogCategory_Retain:
        default:
            FX_LOGS(INFO) << "[" << module_name << "] " << formattedMsg;
            break;
        case kLogCategory_Detail:
#ifdef FX_LOG_DEBUG
            FX_LOGS(DEBUG) << "[" << module_name << "] " << formattedMsg;
#else
            FX_LOGS(INFO) << "[" << module_name << "] " << formattedMsg;
#endif //#ifdef FX_LOG_DEBUG
            break;
        }
    }

    va_end(v);
}

} // namespace Logging
} // namespace Weave
} // namespace nl

#endif //#if WEAVE_LOGGING_STYLE_EXTERNAL
