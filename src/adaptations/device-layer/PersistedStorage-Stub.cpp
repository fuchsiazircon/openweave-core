/*
 *
 *    Copyright (c) 2018 Nest Labs, Inc.
 *    All rights reserved.
 *
 *    Licensed under the Apache License, Version 2.0 (the "License");
 *    you may not use this file except in compliance with the License.
 *    You may obtain a copy of the License at
 *
 *        http://www.apache.org/licenses/LICENSE-2.0
 *
 *    Unless required by applicable law or agreed to in writing, software
 *    distributed under the License is distributed on an "AS IS" BASIS,
 *    WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 *    See the License for the specific language governing permissions and
 *    limitations under the License.
 */

#include <Weave/Core/WeaveError.h>

namespace nl {
namespace Weave {
namespace Platform {
namespace PersistedStorage {

// Dummy implementations of PersistedStorage platform methods. When using the
// subset of openweave that does not require PersistedStorage to operate, but
// must still satisfy the linker, these implementations can be used instead.
//
// NOTE: Do *NOT* use this implementation if the full functionality of
// OpenWeave is used, this is intended only as a way to satisfy the linker
// for uses that use a small, limited subset of OpenWeave that do not require
// these to be implemented.

WEAVE_ERROR Read(const char *aKey, uint32_t &aValue)
{
    return WEAVE_ERROR_UNSUPPORTED_WEAVE_FEATURE;
}

WEAVE_ERROR Write(const char *aKey, uint32_t aValue)
{
    return WEAVE_ERROR_UNSUPPORTED_WEAVE_FEATURE;
}

} // PersistentStorage
} // Platform
} // Weave
} // nl

