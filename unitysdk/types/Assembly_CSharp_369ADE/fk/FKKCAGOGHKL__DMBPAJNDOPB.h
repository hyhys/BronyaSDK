#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_DMBPAJNDOPB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725DDC0)

namespace offsets {
struct FKKCAGOGHKL__DMBPAJNDOPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61750u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EPIBFAHEDJL = 0x3A820u;
    static constexpr ::std::uint32_t kStatic_FAHJABLLFIP = 0x3A830u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1725DDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__DMBPAJNDOPB_TypeDefinitionIndex = 61750u;
#pragma pack(push, 1)
class FKKCAGOGHKL__DMBPAJNDOPB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_EPIBFAHEDJL() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__DMBPAJNDOPB_TypeDefinitionIndex, 0x3A820u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FAHJABLLFIP() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__DMBPAJNDOPB_TypeDefinitionIndex, 0x3A830u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1725DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_DMBPAJNDOPB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_DMBPAJNDOPB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__DMBPAJNDOPB) == 0x10, "FKKCAGOGHKL__DMBPAJNDOPB size mismatch");
UNITYSDK_DIAG_POP
