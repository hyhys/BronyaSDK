#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17DD64A0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17DD64D0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_U_U_C_CTOR_B_36_0_OFFSET UNITYSDK_OFFSET(0x17DD64E0)

namespace Cinemachine {
namespace offsets {
struct CinemachineOrbitalTransposer__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41373u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x22D40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x22D48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17DD64A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DD64D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_36_0 = 0x17DD64E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineOrbitalTransposer__u_u_c_TypeDefinitionIndex = 41373u;
#pragma pack(push, 1)
class CinemachineOrbitalTransposer__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cinemachine::CinemachineOrbitalTransposer__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineOrbitalTransposer__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineOrbitalTransposer__u_u_c_TypeDefinitionIndex, 0x22D40u));
    }
    [[nodiscard]] static ::Cinemachine::CinemachineOrbitalTransposer__UpdateHeadingDelegate** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineOrbitalTransposer__UpdateHeadingDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineOrbitalTransposer__u_u_c_TypeDefinitionIndex, 0x22D48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17DD64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DD64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_36_0 = ::System::Single (*)(void*, ::Cinemachine::CinemachineOrbitalTransposer*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0x17DD64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__36_0"; using Fn = Fn_u_u_ctor_b_u_36_0; };
    ::System::Single u_u_ctor_b_u_36_0(::Cinemachine::CinemachineOrbitalTransposer* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_U_U_C_CTOR_B_36_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Cinemachine::CinemachineOrbitalTransposer*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_U_U_C_CTOR_B_36_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineOrbitalTransposer__u_u_c) == 0x10, "CinemachineOrbitalTransposer__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
