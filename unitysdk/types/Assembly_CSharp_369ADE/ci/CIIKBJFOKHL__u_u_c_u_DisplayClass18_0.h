#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE557E30)
#define CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS18_0_EVALUATEATTRIBUTERANKSOLDIERS_B_1_OFFSET UNITYSDK_OFFSET(0xE55CA10)

namespace offsets {
struct CIIKBJFOKHL__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82190u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_attributeRankEvaluator = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE557E30u;
    static constexpr ::std::uintptr_t kRva_u_u_EvaluateAttributeRankSoldiers_b_u_1 = 0xE55CA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIIKBJFOKHL__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 82190u;
#pragma pack(push, 1)
class CIIKBJFOKHL__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::CIIKBJFOKHL* u_u_4_u_this; // 0x10
    ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithAttributeRank* attributeRankEvaluator; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE557E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EvaluateAttributeRankSoldiers_b_u_1 = ::System::Single (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_u_u_EvaluateAttributeRankSoldiers_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE55CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EvaluateAttributeRankSoldiers>b__1"; using Fn = Fn_u_u_EvaluateAttributeRankSoldiers_b_u_1; };
    ::System::Single u_u_EvaluateAttributeRankSoldiers_b_u_1(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS18_0_EVALUATEATTRIBUTERANKSOLDIERS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS18_0_EVALUATEATTRIBUTERANKSOLDIERS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIIKBJFOKHL__u_u_c_u_DisplayClass18_0) == 0x20, "CIIKBJFOKHL__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(CIIKBJFOKHL__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x10, "CIIKBJFOKHL__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CIIKBJFOKHL__u_u_c_u_DisplayClass18_0, attributeRankEvaluator) == 0x18, "CIIKBJFOKHL__u_u_c_u_DisplayClass18_0.attributeRankEvaluator offset mismatch");
UNITYSDK_DIAG_POP
