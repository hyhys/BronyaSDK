#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGDCBDFEKEP_EEDFPNCIOAC_OFFSET UNITYSDK_OFFSET(0xCF33500)
#define OGDCBDFEKEP_MBCIEONJPAK_OFFSET UNITYSDK_OFFSET(0xCF33910)
#define OGDCBDFEKEP_GGFPKCJHKLF_OFFSET UNITYSDK_OFFSET(0xCF34530)

namespace offsets {
struct OGDCBDFEKEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56365u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EEDFPNCIOAC = 0xCF33500u;
    static constexpr ::std::uintptr_t kRva_MBCIEONJPAK = 0xCF33910u;
    static constexpr ::std::uintptr_t kRva_GGFPKCJHKLF = 0xCF34530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGDCBDFEKEP_TypeDefinitionIndex = 56365u;
#pragma pack(push, 1)
class OGDCBDFEKEP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EEDFPNCIOAC = ::System::Void (*)(::ENEIHJJPNPI*, ::MHLFFIDFHLA*, const ::MethodInfo*);
    struct Hook_EEDFPNCIOAC { static constexpr ::std::uintptr_t rva = 0xCF33500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEDFPNCIOAC"; using Fn = Fn_EEDFPNCIOAC; };
    static ::System::Void EEDFPNCIOAC(::ENEIHJJPNPI* a1, ::MHLFFIDFHLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGDCBDFEKEP_EEDFPNCIOAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI*, ::MHLFFIDFHLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGDCBDFEKEP_EEDFPNCIOAC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBCIEONJPAK = ::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::MHLFFIDFHLA*, const ::MethodInfo*);
    struct Hook_MBCIEONJPAK { static constexpr ::std::uintptr_t rva = 0xCF33910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBCIEONJPAK"; using Fn = Fn_MBCIEONJPAK; };
    static ::System::Void MBCIEONJPAK(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::MHLFFIDFHLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGDCBDFEKEP_MBCIEONJPAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::MHLFFIDFHLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGDCBDFEKEP_MBCIEONJPAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GGFPKCJHKLF = ::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::MHLFFIDFHLA*, const ::MethodInfo*);
    struct Hook_GGFPKCJHKLF { static constexpr ::std::uintptr_t rva = 0xCF34530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGFPKCJHKLF"; using Fn = Fn_GGFPKCJHKLF; };
    static ::System::Void GGFPKCJHKLF(::ENEIHJJPNPI__HJFMAHEGHFE* a1, ::MHLFFIDFHLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGDCBDFEKEP_GGFPKCJHKLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENEIHJJPNPI__HJFMAHEGHFE*, ::MHLFFIDFHLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGDCBDFEKEP_GGFPKCJHKLF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGDCBDFEKEP) == 0x10, "OGDCBDFEKEP size mismatch");
UNITYSDK_DIAG_POP
