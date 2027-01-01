#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_CINEMACHINEFOLLOWZOOM_VCAMEXTRASTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DBF950)

namespace Cinemachine {
namespace offsets {
struct CinemachineFollowZoom__VcamExtraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41325u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_previousFrameZoom = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DBF950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineFollowZoom__VcamExtraState_TypeDefinitionIndex = 41325u;
#pragma pack(push, 1)
class CinemachineFollowZoom__VcamExtraState : public ::Il2CppObject {
public:
    ::System::Single m_previousFrameZoom; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DBF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFOLLOWZOOM_VCAMEXTRASTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFOLLOWZOOM_VCAMEXTRASTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineFollowZoom__VcamExtraState) == 0x18, "CinemachineFollowZoom__VcamExtraState size mismatch");
static_assert(offsetof(CinemachineFollowZoom__VcamExtraState, m_previousFrameZoom) == 0x10, "CinemachineFollowZoom__VcamExtraState.m_previousFrameZoom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
