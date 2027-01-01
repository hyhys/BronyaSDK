#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBPADKHIIJJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x170E2D30)
#define FBPADKHIIJJ_U_U_C_U_DISPLAYCLASS5_0_GETAFFIXCOMPARERESULTS_B_0_OFFSET UNITYSDK_OFFSET(0x170E30C0)

namespace offsets {
struct FBPADKHIIJJ__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78805u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_affix = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170E2D30u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAffixCompareResults_b_u_0 = 0x170E30C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBPADKHIIJJ__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 78805u;
#pragma pack(push, 1)
class FBPADKHIIJJ__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::HIAHLINDEHP* affix; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170E2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPADKHIIJJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPADKHIIJJ_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetAffixCompareResults_b_u_0 = ::System::Boolean (*)(void*, ::HIAHLINDEHP*, const ::MethodInfo*);
    struct Hook_u_u_GetAffixCompareResults_b_u_0 { static constexpr ::std::uintptr_t rva = 0x170E30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAffixCompareResults>b__0"; using Fn = Fn_u_u_GetAffixCompareResults_b_u_0; };
    ::System::Boolean u_u_GetAffixCompareResults_b_u_0(::HIAHLINDEHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPADKHIIJJ_U_U_C_U_DISPLAYCLASS5_0_GETAFFIXCOMPARERESULTS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIAHLINDEHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPADKHIIJJ_U_U_C_U_DISPLAYCLASS5_0_GETAFFIXCOMPARERESULTS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBPADKHIIJJ__u_u_c_u_DisplayClass5_0) == 0x18, "FBPADKHIIJJ__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(FBPADKHIIJJ__u_u_c_u_DisplayClass5_0, affix) == 0x10, "FBPADKHIIJJ__u_u_c_u_DisplayClass5_0.affix offset mismatch");
UNITYSDK_DIAG_POP
