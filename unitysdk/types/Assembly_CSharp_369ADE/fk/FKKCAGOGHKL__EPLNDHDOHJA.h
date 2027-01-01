#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_EPLNDHDOHJA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1725E400)

namespace offsets {
struct FKKCAGOGHKL__EPLNDHDOHJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61735u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OLOLHKLNALG = 0x24310u;
    static constexpr ::std::uint32_t kStatic_LJKLIPHBHHJ = 0x24320u;
    static constexpr ::std::uint32_t kStatic_DCBNAIFIKGJ = 0x24330u;
    static constexpr ::std::uint32_t kStatic_GMKCNDEJEOI = 0x24340u;
    static constexpr ::std::uint32_t kStatic_HGHAPHMJCME = 0x24350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1725E400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__EPLNDHDOHJA_TypeDefinitionIndex = 61735u;
#pragma pack(push, 1)
class FKKCAGOGHKL__EPLNDHDOHJA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_OLOLHKLNALG() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__EPLNDHDOHJA_TypeDefinitionIndex, 0x24310u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_LJKLIPHBHHJ() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__EPLNDHDOHJA_TypeDefinitionIndex, 0x24320u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_DCBNAIFIKGJ() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__EPLNDHDOHJA_TypeDefinitionIndex, 0x24330u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableFloatProperty* StaticGet_GMKCNDEJEOI() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableFloatProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__EPLNDHDOHJA_TypeDefinitionIndex, 0x24340u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_HGHAPHMJCME() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__EPLNDHDOHJA_TypeDefinitionIndex, 0x24350u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1725E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_EPLNDHDOHJA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_EPLNDHDOHJA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__EPLNDHDOHJA) == 0x10, "FKKCAGOGHKL__EPLNDHDOHJA size mismatch");
UNITYSDK_DIAG_POP
