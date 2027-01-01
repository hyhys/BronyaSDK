#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_MNGDMFEDCKF_CCTOR_OFFSET UNITYSDK_OFFSET(0x17261520)

namespace offsets {
struct FKKCAGOGHKL__MNGDMFEDCKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61752u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NAINKMNAELB = 0x1D8C0u;
    static constexpr ::std::uint32_t kStatic_HJKJJAHGAKK = 0x1D8D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17261520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__MNGDMFEDCKF_TypeDefinitionIndex = 61752u;
#pragma pack(push, 1)
class FKKCAGOGHKL__MNGDMFEDCKF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableStringProperty* StaticGet_NAINKMNAELB() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableStringProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__MNGDMFEDCKF_TypeDefinitionIndex, 0x1D8C0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_HJKJJAHGAKK() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__MNGDMFEDCKF_TypeDefinitionIndex, 0x1D8D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17261520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_MNGDMFEDCKF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_MNGDMFEDCKF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__MNGDMFEDCKF) == 0x10, "FKKCAGOGHKL__MNGDMFEDCKF size mismatch");
UNITYSDK_DIAG_POP
