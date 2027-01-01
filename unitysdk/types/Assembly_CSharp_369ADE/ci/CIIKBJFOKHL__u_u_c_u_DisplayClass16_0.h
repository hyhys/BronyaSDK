#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE557E20)
#define CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS16_0_EVALUATERANDOMNSOLDIERS_B_0_OFFSET UNITYSDK_OFFSET(0xE55C870)

namespace offsets {
struct CIIKBJFOKHL__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82189u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_randomNSoldiersEvaluator = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE557E20u;
    static constexpr ::std::uintptr_t kRva_u_u_EvaluateRandomNSoldiers_b_u_0 = 0xE55C870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIIKBJFOKHL__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 82189u;
#pragma pack(push, 1)
class CIIKBJFOKHL__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::CIIKBJFOKHL* u_u_4_u_this; // 0x10
    ::RPG::GameCore::ChenLingBattleTargetEvaluator_RandomNSoldiers* randomNSoldiersEvaluator; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE557E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EvaluateRandomNSoldiers_b_u_0 = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_u_u_EvaluateRandomNSoldiers_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE55C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EvaluateRandomNSoldiers>b__0"; using Fn = Fn_u_u_EvaluateRandomNSoldiers_b_u_0; };
    ::System::Boolean u_u_EvaluateRandomNSoldiers_b_u_0(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS16_0_EVALUATERANDOMNSOLDIERS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS16_0_EVALUATERANDOMNSOLDIERS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIIKBJFOKHL__u_u_c_u_DisplayClass16_0) == 0x20, "CIIKBJFOKHL__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(CIIKBJFOKHL__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x10, "CIIKBJFOKHL__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CIIKBJFOKHL__u_u_c_u_DisplayClass16_0, randomNSoldiersEvaluator) == 0x18, "CIIKBJFOKHL__u_u_c_u_DisplayClass16_0.randomNSoldiersEvaluator offset mismatch");
UNITYSDK_DIAG_POP
