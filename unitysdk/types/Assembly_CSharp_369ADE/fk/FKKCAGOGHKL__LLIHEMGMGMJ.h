#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_LLIHEMGMGMJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x172611A0)

namespace offsets {
struct FKKCAGOGHKL__LLIHEMGMGMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61759u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JJJLBMKBODF = 0x2B00u;
    static constexpr ::std::uint32_t kStatic_GFKEKANEDNH = 0x2B10u;
    static constexpr ::std::uint32_t kStatic_OOJHEOBBFOH = 0x2B20u;
    static constexpr ::std::uint32_t kStatic_KHIMPAMBELM = 0x2B30u;
    static constexpr ::std::uint32_t kStatic_GLPNHJOJJGM = 0x2B40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172611A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__LLIHEMGMGMJ_TypeDefinitionIndex = 61759u;
#pragma pack(push, 1)
class FKKCAGOGHKL__LLIHEMGMGMJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_JJJLBMKBODF() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__LLIHEMGMGMJ_TypeDefinitionIndex, 0x2B00u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_GFKEKANEDNH() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__LLIHEMGMGMJ_TypeDefinitionIndex, 0x2B10u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_OOJHEOBBFOH() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__LLIHEMGMGMJ_TypeDefinitionIndex, 0x2B20u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_KHIMPAMBELM() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__LLIHEMGMGMJ_TypeDefinitionIndex, 0x2B30u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_GLPNHJOJJGM() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__LLIHEMGMGMJ_TypeDefinitionIndex, 0x2B40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172611A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_LLIHEMGMGMJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_LLIHEMGMGMJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__LLIHEMGMGMJ) == 0x10, "FKKCAGOGHKL__LLIHEMGMGMJ size mismatch");
UNITYSDK_DIAG_POP
