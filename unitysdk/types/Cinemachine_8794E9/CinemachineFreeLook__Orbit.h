#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_CINEMACHINEFREELOOK_ORBIT_CTOR_OFFSET UNITYSDK_OFFSET(0xC030)

namespace Cinemachine {
namespace offsets {
struct CinemachineFreeLook__Orbit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41327u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Height = 0x0u;
    static constexpr ::std::size_t kField_m_Radius = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineFreeLook__Orbit_TypeDefinitionIndex = 41327u;
#pragma pack(push, 1)
struct CinemachineFreeLook__Orbit {
    ::System::Single m_Height; // 0x0
    ::System::Single m_Radius; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFREELOOK_ORBIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFREELOOK_ORBIT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineFreeLook__Orbit) == 0x8, "CinemachineFreeLook__Orbit size mismatch");
static_assert(offsetof(CinemachineFreeLook__Orbit, m_Height) == 0x0, "CinemachineFreeLook__Orbit.m_Height offset mismatch");
static_assert(offsetof(CinemachineFreeLook__Orbit, m_Radius) == 0x4, "CinemachineFreeLook__Orbit.m_Radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
