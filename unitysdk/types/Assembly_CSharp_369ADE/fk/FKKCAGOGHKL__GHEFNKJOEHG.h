#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_GHEFNKJOEHG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725FEE0)

namespace offsets {
struct FKKCAGOGHKL__GHEFNKJOEHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61743u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HJKLPANANPG = 0x24360u;
    static constexpr ::std::uint32_t kStatic_JJLNBLNMLNB = 0x24370u;
    static constexpr ::std::uint32_t kStatic_LCPPLAPAKAJ = 0x24380u;
    static constexpr ::std::uint32_t kStatic_IHBIFIABKKH = 0x24390u;
    static constexpr ::std::uint32_t kStatic_CPHIGPHAEIF = 0x243A0u;
    static constexpr ::std::uint32_t kStatic_MLFEFILPGPM = 0x243B0u;
    static constexpr ::std::uint32_t kStatic_DPAFOPKKALO = 0x243C0u;
    static constexpr ::std::uint32_t kStatic_MEIMLJLDEAN = 0x243D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1725FEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__GHEFNKJOEHG_TypeDefinitionIndex = 61743u;
#pragma pack(push, 1)
class FKKCAGOGHKL__GHEFNKJOEHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_HJKLPANANPG() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__GHEFNKJOEHG_TypeDefinitionIndex, 0x24360u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_JJLNBLNMLNB() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__GHEFNKJOEHG_TypeDefinitionIndex, 0x24370u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_LCPPLAPAKAJ() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__GHEFNKJOEHG_TypeDefinitionIndex, 0x24380u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_IHBIFIABKKH() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__GHEFNKJOEHG_TypeDefinitionIndex, 0x24390u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_CPHIGPHAEIF() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__GHEFNKJOEHG_TypeDefinitionIndex, 0x243A0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_MLFEFILPGPM() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__GHEFNKJOEHG_TypeDefinitionIndex, 0x243B0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_DPAFOPKKALO() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__GHEFNKJOEHG_TypeDefinitionIndex, 0x243C0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_MEIMLJLDEAN() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__GHEFNKJOEHG_TypeDefinitionIndex, 0x243D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1725FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_GHEFNKJOEHG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_GHEFNKJOEHG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__GHEFNKJOEHG) == 0x10, "FKKCAGOGHKL__GHEFNKJOEHG size mismatch");
UNITYSDK_DIAG_POP
