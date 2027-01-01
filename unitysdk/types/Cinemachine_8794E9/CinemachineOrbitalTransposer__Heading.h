#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineOrbitalTransposer__Heading__Headi.h"

#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_HEADING_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE12D0)

namespace Cinemachine {
namespace offsets {
struct CinemachineOrbitalTransposer__Heading_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41370u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Definition = 0x0u;
    static constexpr ::std::size_t kField_m_VelocityFilterStrength = 0x4u;
    static constexpr ::std::size_t kField_m_Bias = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE12D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineOrbitalTransposer__Heading_TypeDefinitionIndex = 41370u;
#pragma pack(push, 1)
struct CinemachineOrbitalTransposer__Heading {
    using HeadingDefinition = ::Cinemachine::CinemachineOrbitalTransposer__Heading__HeadingDefinition;
    ::Cinemachine::CinemachineOrbitalTransposer__Heading__HeadingDefinition m_Definition; // 0x0
    ::System::Int32 m_VelocityFilterStrength; // 0x4
    ::System::Single m_Bias; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cinemachine::CinemachineOrbitalTransposer__Heading__HeadingDefinition, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cinemachine::CinemachineOrbitalTransposer__Heading__HeadingDefinition a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_HEADING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineOrbitalTransposer__Heading__HeadingDefinition, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_HEADING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineOrbitalTransposer__Heading) == 0xC, "CinemachineOrbitalTransposer__Heading size mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer__Heading, m_Definition) == 0x0, "CinemachineOrbitalTransposer__Heading.m_Definition offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer__Heading, m_VelocityFilterStrength) == 0x4, "CinemachineOrbitalTransposer__Heading.m_VelocityFilterStrength offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer__Heading, m_Bias) == 0x8, "CinemachineOrbitalTransposer__Heading.m_Bias offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
