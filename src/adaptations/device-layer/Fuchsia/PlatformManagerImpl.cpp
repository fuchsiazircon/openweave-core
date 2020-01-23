#include <Weave/DeviceLayer/internal/WeaveDeviceLayerInternal.h>
#include <Weave/DeviceLayer/PlatformManager.h>
#include <Weave/DeviceLayer/Fuchsia/GenericPlatformManagerImpl_Fuchsia.ipp>

namespace nl {
namespace Weave {
namespace DeviceLayer {

PlatformManagerImpl PlatformManagerImpl::sInstance;

WEAVE_ERROR PlatformManagerImpl::_InitWeaveStack(void)
{
    return WEAVE_NO_ERROR;
}

} // namespace DeviceLayer
} // namespace Weave
} // namespace nl
