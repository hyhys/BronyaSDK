#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_MNPPFEPCLBF_CCTOR_OFFSET UNITYSDK_OFFSET(0x17261690)

namespace offsets {
struct FKKCAGOGHKL__MNPPFEPCLBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61756u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LHHABJFKBOM = 0xA160u;
    static constexpr ::std::uint32_t kStatic_FGAFGOFOLKH = 0xA170u;
    static constexpr ::std::uint32_t kStatic_MEEDIBBLJLM = 0xA180u;
    static constexpr ::std::uint32_t kStatic_FJAOALEDNEC = 0xA190u;
    static constexpr ::std::uint32_t kStatic_FDOKOIKEBIE = 0xA1A0u;
    static constexpr ::std::uint32_t kStatic_LADFNNEMKCC = 0xA1B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17261690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__MNPPFEPCLBF_TypeDefinitionIndex = 61756u;
#pragma pack(push, 1)
class FKKCAGOGHKL__MNPPFEPCLBF : public ::Il2CppObject {
public:
    using u_u_c = ::FKKCAGOGHKL__MNPPFEPCLBF__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_LHHABJFKBOM() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__MNPPFEPCLBF_TypeDefinitionIndex, 0xA160u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FGAFGOFOLKH() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__MNPPFEPCLBF_TypeDefinitionIndex, 0xA170u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_MEEDIBBLJLM() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__MNPPFEPCLBF_TypeDefinitionIndex, 0xA180u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FJAOALEDNEC() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__MNPPFEPCLBF_TypeDefinitionIndex, 0xA190u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FDOKOIKEBIE() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__MNPPFEPCLBF_TypeDefinitionIndex, 0xA1A0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_LADFNNEMKCC() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__MNPPFEPCLBF_TypeDefinitionIndex, 0xA1B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17261690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_MNPPFEPCLBF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_MNPPFEPCLBF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__MNPPFEPCLBF) == 0x10, "FKKCAGOGHKL__MNPPFEPCLBF size mismatch");
UNITYSDK_DIAG_POP
