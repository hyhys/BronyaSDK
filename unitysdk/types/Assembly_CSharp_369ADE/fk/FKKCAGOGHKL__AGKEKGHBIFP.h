#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_AGKEKGHBIFP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725D560)

namespace offsets {
struct FKKCAGOGHKL__AGKEKGHBIFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61746u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DCFIFHAABNO = 0x11A80u;
    static constexpr ::std::uint32_t kStatic_KJAOFOBOABP = 0x11A90u;
    static constexpr ::std::uint32_t kStatic_IFFGDMCBDEF = 0x11AA0u;
    static constexpr ::std::uint32_t kStatic_LJEFHDNDKIH = 0x11AB0u;
    static constexpr ::std::uint32_t kStatic_OIMKBNDCCNP = 0x11AC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1725D560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__AGKEKGHBIFP_TypeDefinitionIndex = 61746u;
#pragma pack(push, 1)
class FKKCAGOGHKL__AGKEKGHBIFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_DCFIFHAABNO() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__AGKEKGHBIFP_TypeDefinitionIndex, 0x11A80u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_KJAOFOBOABP() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__AGKEKGHBIFP_TypeDefinitionIndex, 0x11A90u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_IFFGDMCBDEF() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__AGKEKGHBIFP_TypeDefinitionIndex, 0x11AA0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_LJEFHDNDKIH() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__AGKEKGHBIFP_TypeDefinitionIndex, 0x11AB0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_OIMKBNDCCNP() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__AGKEKGHBIFP_TypeDefinitionIndex, 0x11AC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1725D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_AGKEKGHBIFP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_AGKEKGHBIFP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__AGKEKGHBIFP) == 0x10, "FKKCAGOGHKL__AGKEKGHBIFP size mismatch");
UNITYSDK_DIAG_POP
