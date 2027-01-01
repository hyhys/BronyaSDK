#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINECONFINER_VCAMEXTRASTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DBC470)

namespace Cinemachine {
namespace offsets {
struct CinemachineConfiner__VcamExtraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41320u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_previousDisplacement = 0x10u;
    static constexpr ::std::size_t kField_confinerDisplacement = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DBC470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineConfiner__VcamExtraState_TypeDefinitionIndex = 41320u;
#pragma pack(push, 1)
class CinemachineConfiner__VcamExtraState : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_previousDisplacement; // 0x10
    ::System::Single confinerDisplacement; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DBC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECONFINER_VCAMEXTRASTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECONFINER_VCAMEXTRASTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineConfiner__VcamExtraState) == 0x20, "CinemachineConfiner__VcamExtraState size mismatch");
static_assert(offsetof(CinemachineConfiner__VcamExtraState, m_previousDisplacement) == 0x10, "CinemachineConfiner__VcamExtraState.m_previousDisplacement offset mismatch");
static_assert(offsetof(CinemachineConfiner__VcamExtraState, confinerDisplacement) == 0x1C, "CinemachineConfiner__VcamExtraState.confinerDisplacement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
