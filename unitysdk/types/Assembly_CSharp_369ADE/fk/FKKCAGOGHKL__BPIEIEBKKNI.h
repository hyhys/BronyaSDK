#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_BPIEIEBKKNI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725D8E0)

namespace offsets {
struct FKKCAGOGHKL__BPIEIEBKKNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61744u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LNEHDPBNMBD = 0x19760u;
    static constexpr ::std::uint32_t kStatic_JBPMNFJMKIF = 0x19770u;
    static constexpr ::std::uint32_t kStatic_FKNBEHMPOGO = 0x19780u;
    static constexpr ::std::uint32_t kStatic_IFGNKGJAOCC = 0x19790u;
    static constexpr ::std::uint32_t kStatic_EFGGAFJOHEB = 0x197A0u;
    static constexpr ::std::uint32_t kStatic_PFOHICGKFIB = 0x197B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1725D8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__BPIEIEBKKNI_TypeDefinitionIndex = 61744u;
#pragma pack(push, 1)
class FKKCAGOGHKL__BPIEIEBKKNI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_LNEHDPBNMBD() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__BPIEIEBKKNI_TypeDefinitionIndex, 0x19760u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_JBPMNFJMKIF() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__BPIEIEBKKNI_TypeDefinitionIndex, 0x19770u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_FKNBEHMPOGO() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__BPIEIEBKKNI_TypeDefinitionIndex, 0x19780u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_IFGNKGJAOCC() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__BPIEIEBKKNI_TypeDefinitionIndex, 0x19790u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_EFGGAFJOHEB() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__BPIEIEBKKNI_TypeDefinitionIndex, 0x197A0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_PFOHICGKFIB() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__BPIEIEBKKNI_TypeDefinitionIndex, 0x197B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1725D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_BPIEIEBKKNI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_BPIEIEBKKNI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__BPIEIEBKKNI) == 0x10, "FKKCAGOGHKL__BPIEIEBKKNI size mismatch");
UNITYSDK_DIAG_POP
