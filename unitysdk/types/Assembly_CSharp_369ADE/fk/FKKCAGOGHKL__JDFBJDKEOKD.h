#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_JDFBJDKEOKD_CCTOR_OFFSET UNITYSDK_OFFSET(0x17260B70)

namespace offsets {
struct FKKCAGOGHKL__JDFBJDKEOKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61755u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FGIOGODOOEA = 0x65E0u;
    static constexpr ::std::uint32_t kStatic_JFEFIMKEEHI = 0x65F0u;
    static constexpr ::std::uint32_t kStatic_FGOLCJCCONP = 0x6600u;
    static constexpr ::std::uint32_t kStatic_NECIGIGDGPL = 0x6610u;
    static constexpr ::std::uint32_t kStatic_CGJDMIKFNCH = 0x6620u;
    static constexpr ::std::uint32_t kStatic_AAAPEDMMJKB = 0x6630u;
    static constexpr ::std::uint32_t kStatic_AJPMHDGENKB = 0x6640u;
    static constexpr ::std::uint32_t kStatic_ENJLAKJDJEG = 0x6650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17260B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__JDFBJDKEOKD_TypeDefinitionIndex = 61755u;
#pragma pack(push, 1)
class FKKCAGOGHKL__JDFBJDKEOKD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FGIOGODOOEA() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__JDFBJDKEOKD_TypeDefinitionIndex, 0x65E0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_JFEFIMKEEHI() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__JDFBJDKEOKD_TypeDefinitionIndex, 0x65F0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FGOLCJCCONP() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__JDFBJDKEOKD_TypeDefinitionIndex, 0x6600u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_NECIGIGDGPL() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__JDFBJDKEOKD_TypeDefinitionIndex, 0x6610u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_CGJDMIKFNCH() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__JDFBJDKEOKD_TypeDefinitionIndex, 0x6620u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_AAAPEDMMJKB() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__JDFBJDKEOKD_TypeDefinitionIndex, 0x6630u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_AJPMHDGENKB() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__JDFBJDKEOKD_TypeDefinitionIndex, 0x6640u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_ENJLAKJDJEG() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__JDFBJDKEOKD_TypeDefinitionIndex, 0x6650u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17260B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_JDFBJDKEOKD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_JDFBJDKEOKD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__JDFBJDKEOKD) == 0x10, "FKKCAGOGHKL__JDFBJDKEOKD size mismatch");
UNITYSDK_DIAG_POP
