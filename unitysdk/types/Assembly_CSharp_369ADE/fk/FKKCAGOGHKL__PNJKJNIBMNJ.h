#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_PNJKJNIBMNJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x17262B20)

namespace offsets {
struct FKKCAGOGHKL__PNJKJNIBMNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61732u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OHOJCKFPGMK = 0x3BAD0u;
    static constexpr ::std::uint32_t kStatic_GBLELLGNJFF = 0x3BAE0u;
    static constexpr ::std::uint32_t kStatic_DGBDMMNIEKA = 0x3BAF0u;
    static constexpr ::std::uint32_t kStatic_MCAOELMHHCK = 0x3BB00u;
    static constexpr ::std::uint32_t kStatic_CDBPBJDHFFG = 0x3BB10u;
    static constexpr ::std::uint32_t kStatic_JGAJFFJLBKN = 0x3BB20u;
    static constexpr ::std::uint32_t kStatic_LEONGKFCJBB = 0x3BB30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17262B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__PNJKJNIBMNJ_TypeDefinitionIndex = 61732u;
#pragma pack(push, 1)
class FKKCAGOGHKL__PNJKJNIBMNJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_OHOJCKFPGMK() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__PNJKJNIBMNJ_TypeDefinitionIndex, 0x3BAD0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_GBLELLGNJFF() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__PNJKJNIBMNJ_TypeDefinitionIndex, 0x3BAE0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_DGBDMMNIEKA() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__PNJKJNIBMNJ_TypeDefinitionIndex, 0x3BAF0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_MCAOELMHHCK() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__PNJKJNIBMNJ_TypeDefinitionIndex, 0x3BB00u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_CDBPBJDHFFG() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__PNJKJNIBMNJ_TypeDefinitionIndex, 0x3BB10u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_JGAJFFJLBKN() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__PNJKJNIBMNJ_TypeDefinitionIndex, 0x3BB20u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_LEONGKFCJBB() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__PNJKJNIBMNJ_TypeDefinitionIndex, 0x3BB30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17262B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_PNJKJNIBMNJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_PNJKJNIBMNJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__PNJKJNIBMNJ) == 0x10, "FKKCAGOGHKL__PNJKJNIBMNJ size mismatch");
UNITYSDK_DIAG_POP
