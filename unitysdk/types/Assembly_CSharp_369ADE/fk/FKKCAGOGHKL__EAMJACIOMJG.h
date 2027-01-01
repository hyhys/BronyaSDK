#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_EAMJACIOMJG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725DF20)

namespace offsets {
struct FKKCAGOGHKL__EAMJACIOMJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61737u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AKOEGCOOLII = 0x21830u;
    static constexpr ::std::uint32_t kStatic_OPNGFCKNBIB = 0x21840u;
    static constexpr ::std::uint32_t kStatic_DPGCBNMICMA = 0x21850u;
    static constexpr ::std::uint32_t kStatic_HBFECCHDBMH = 0x21860u;
    static constexpr ::std::uint32_t kStatic_KGPPHCMCKGF = 0x21870u;
    static constexpr ::std::uint32_t kStatic_OPDLFJICBNL = 0x21880u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1725DF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__EAMJACIOMJG_TypeDefinitionIndex = 61737u;
#pragma pack(push, 1)
class FKKCAGOGHKL__EAMJACIOMJG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_AKOEGCOOLII() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__EAMJACIOMJG_TypeDefinitionIndex, 0x21830u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_OPNGFCKNBIB() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__EAMJACIOMJG_TypeDefinitionIndex, 0x21840u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_DPGCBNMICMA() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__EAMJACIOMJG_TypeDefinitionIndex, 0x21850u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_HBFECCHDBMH() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__EAMJACIOMJG_TypeDefinitionIndex, 0x21860u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_KGPPHCMCKGF() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__EAMJACIOMJG_TypeDefinitionIndex, 0x21870u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_OPDLFJICBNL() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__EAMJACIOMJG_TypeDefinitionIndex, 0x21880u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1725DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_EAMJACIOMJG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_EAMJACIOMJG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__EAMJACIOMJG) == 0x10, "FKKCAGOGHKL__EAMJACIOMJG size mismatch");
UNITYSDK_DIAG_POP
