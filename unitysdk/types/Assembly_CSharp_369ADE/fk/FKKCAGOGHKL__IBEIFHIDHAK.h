#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_IBEIFHIDHAK_CCTOR_OFFSET UNITYSDK_OFFSET(0x17260470)

namespace offsets {
struct FKKCAGOGHKL__IBEIFHIDHAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61753u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EIBPICHPLHP = 0x1D860u;
    static constexpr ::std::uint32_t kStatic_NGIEDILEGOL = 0x1D870u;
    static constexpr ::std::uint32_t kStatic_GCBLEIDLMHM = 0x1D880u;
    static constexpr ::std::uint32_t kStatic_NAINKMNAELB = 0x1D890u;
    static constexpr ::std::uint32_t kStatic_BEHDFFOLNDM = 0x1D8A0u;
    static constexpr ::std::uint32_t kStatic_CNDHDMBHCNH = 0x1D8B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17260470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__IBEIFHIDHAK_TypeDefinitionIndex = 61753u;
#pragma pack(push, 1)
class FKKCAGOGHKL__IBEIFHIDHAK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_EIBPICHPLHP() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__IBEIFHIDHAK_TypeDefinitionIndex, 0x1D860u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_NGIEDILEGOL() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__IBEIFHIDHAK_TypeDefinitionIndex, 0x1D870u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_GCBLEIDLMHM() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__IBEIFHIDHAK_TypeDefinitionIndex, 0x1D880u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableStringProperty* StaticGet_NAINKMNAELB() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableStringProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__IBEIFHIDHAK_TypeDefinitionIndex, 0x1D890u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_BEHDFFOLNDM() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__IBEIFHIDHAK_TypeDefinitionIndex, 0x1D8A0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_CNDHDMBHCNH() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__IBEIFHIDHAK_TypeDefinitionIndex, 0x1D8B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17260470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_IBEIFHIDHAK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_IBEIFHIDHAK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__IBEIFHIDHAK) == 0x10, "FKKCAGOGHKL__IBEIFHIDHAK size mismatch");
UNITYSDK_DIAG_POP
