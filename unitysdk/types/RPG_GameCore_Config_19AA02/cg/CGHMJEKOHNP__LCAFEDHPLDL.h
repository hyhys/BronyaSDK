#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGHMJEKOHNP_LCAFEDHPLDL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC2DCC0)

namespace offsets {
struct CGHMJEKOHNP__LCAFEDHPLDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11178u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JOMKKCOEHAJ = 0x499A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FC2DCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGHMJEKOHNP__LCAFEDHPLDL_TypeDefinitionIndex = 11178u;
#pragma pack(push, 1)
class CGHMJEKOHNP__LCAFEDHPLDL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_JOMKKCOEHAJ() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(CGHMJEKOHNP__LCAFEDHPLDL_TypeDefinitionIndex, 0x499A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FC2DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGHMJEKOHNP_LCAFEDHPLDL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGHMJEKOHNP_LCAFEDHPLDL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGHMJEKOHNP__LCAFEDHPLDL) == 0x10, "CGHMJEKOHNP__LCAFEDHPLDL size mismatch");
UNITYSDK_DIAG_POP
