#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_ApplicationLaunch_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40886u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pid = 0x0u;
    static constexpr ::std::size_t kField_unArgsHandle = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_ApplicationLaunch_t_TypeDefinitionIndex = 40886u;
#pragma pack(push, 1)
struct VREvent_ApplicationLaunch_t {
    ::System::UInt32 pid; // 0x0
    ::System::UInt32 unArgsHandle; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_ApplicationLaunch_t) == 0x8, "VREvent_ApplicationLaunch_t size mismatch");
static_assert(offsetof(VREvent_ApplicationLaunch_t, pid) == 0x0, "VREvent_ApplicationLaunch_t.pid offset mismatch");
static_assert(offsetof(VREvent_ApplicationLaunch_t, unArgsHandle) == 0x4, "VREvent_ApplicationLaunch_t.unArgsHandle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
