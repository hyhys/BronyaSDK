#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Process_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40875u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pid = 0x0u;
    static constexpr ::std::size_t kField_oldPid = 0x4u;
    static constexpr ::std::size_t kField_bForced = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Process_t_TypeDefinitionIndex = 40875u;
#pragma pack(push, 1)
struct VREvent_Process_t {
    ::System::UInt32 pid; // 0x0
    ::System::UInt32 oldPid; // 0x4
    ::System::Boolean bForced; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Process_t) == 0xC, "VREvent_Process_t size mismatch");
static_assert(offsetof(VREvent_Process_t, pid) == 0x0, "VREvent_Process_t.pid offset mismatch");
static_assert(offsetof(VREvent_Process_t, oldPid) == 0x4, "VREvent_Process_t.oldPid offset mismatch");
static_assert(offsetof(VREvent_Process_t, bForced) == 0x8, "VREvent_Process_t.bForced offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
