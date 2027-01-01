#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODJGGABDOGD_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB9660)
#define ODJGGABDOGD_U_U_C_U_DISPLAYCLASS17_0_ONBATTLESETSKILLADDITIONALSTATUS_B_0_OFFSET UNITYSDK_OFFSET(0xCEB97F0)

namespace offsets {
struct ODJGGABDOGD__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75237u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ntf = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB9660u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleSetSkillAdditionalStatus_b_u_0 = 0xCEB97F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODJGGABDOGD__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 75237u;
#pragma pack(push, 1)
class ODJGGABDOGD__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::BGIKFIJNAED* ntf; // 0x10
    ::ODJGGABDOGD* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODJGGABDOGD_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODJGGABDOGD_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBattleSetSkillAdditionalStatus_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleSetSkillAdditionalStatus_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCEB97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleSetSkillAdditionalStatus>b__0"; using Fn = Fn_u_u_OnBattleSetSkillAdditionalStatus_b_u_0; };
    ::System::Void u_u_OnBattleSetSkillAdditionalStatus_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODJGGABDOGD_U_U_C_U_DISPLAYCLASS17_0_ONBATTLESETSKILLADDITIONALSTATUS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODJGGABDOGD_U_U_C_U_DISPLAYCLASS17_0_ONBATTLESETSKILLADDITIONALSTATUS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODJGGABDOGD__u_u_c_u_DisplayClass17_0) == 0x20, "ODJGGABDOGD__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(ODJGGABDOGD__u_u_c_u_DisplayClass17_0, ntf) == 0x10, "ODJGGABDOGD__u_u_c_u_DisplayClass17_0.ntf offset mismatch");
static_assert(offsetof(ODJGGABDOGD__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x18, "ODJGGABDOGD__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
