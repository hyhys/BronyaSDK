#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGICAFNNGMB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC36DC30)

namespace offsets {
struct KGICAFNNGMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59925u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FCFEJCBJOFL = 0x2FA20u;
    static constexpr ::std::uint32_t kStatic_KACNBNBIAIA = 0x2FA30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC36DC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGICAFNNGMB_TypeDefinitionIndex = 59925u;
#pragma pack(push, 1)
class KGICAFNNGMB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_FCFEJCBJOFL() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(KGICAFNNGMB_TypeDefinitionIndex, 0x2FA20u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_KACNBNBIAIA() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(KGICAFNNGMB_TypeDefinitionIndex, 0x2FA30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC36DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGICAFNNGMB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGICAFNNGMB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGICAFNNGMB) == 0x10, "KGICAFNNGMB size mismatch");
UNITYSDK_DIAG_POP
