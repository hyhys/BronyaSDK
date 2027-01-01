#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPOLCKFBMID_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAA34C0)

namespace offsets {
struct MPOLCKFBMID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MOKKDBFNLGM = 0x18A20u;
    static constexpr ::std::uint32_t kStatic_GFMGCKBFNOJ = 0x18A30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAA34C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPOLCKFBMID_TypeDefinitionIndex = 73096u;
#pragma pack(push, 1)
class MPOLCKFBMID : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_MOKKDBFNLGM() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(MPOLCKFBMID_TypeDefinitionIndex, 0x18A20u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_GFMGCKBFNOJ() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(MPOLCKFBMID_TypeDefinitionIndex, 0x18A30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAA34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOLCKFBMID_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOLCKFBMID_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPOLCKFBMID) == 0x10, "MPOLCKFBMID size mismatch");
UNITYSDK_DIAG_POP
