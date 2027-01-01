#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMEKHCELADI_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD472AE0)
#define PMEKHCELADI_U_U_C_U_DISPLAYCLASS8_0_ONSCHEDULECONFIGREFRESHFINISH_B_0_OFFSET UNITYSDK_OFFSET(0xD473070)

namespace offsets {
struct PMEKHCELADI__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63967u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_round_ = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_activityModuleID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD472AE0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnScheduleConfigRefreshFinish_b_u_0 = 0xD473070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMEKHCELADI__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 63967u;
#pragma pack(push, 1)
class PMEKHCELADI__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityBenefitV2Round* round_; // 0x10
    ::PMEKHCELADI* u_u_4_u_this; // 0x18
    ::System::UInt32 activityModuleID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD472AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMEKHCELADI_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMEKHCELADI_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnScheduleConfigRefreshFinish_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_u_u_OnScheduleConfigRefreshFinish_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD473070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnScheduleConfigRefreshFinish>b__0"; using Fn = Fn_u_u_OnScheduleConfigRefreshFinish_b_u_0; };
    ::System::Void u_u_OnScheduleConfigRefreshFinish_b_u_0(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMEKHCELADI_U_U_C_U_DISPLAYCLASS8_0_ONSCHEDULECONFIGREFRESHFINISH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMEKHCELADI_U_U_C_U_DISPLAYCLASS8_0_ONSCHEDULECONFIGREFRESHFINISH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMEKHCELADI__u_u_c_u_DisplayClass8_0) == 0x28, "PMEKHCELADI__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(PMEKHCELADI__u_u_c_u_DisplayClass8_0, round_) == 0x10, "PMEKHCELADI__u_u_c_u_DisplayClass8_0.round_ offset mismatch");
static_assert(offsetof(PMEKHCELADI__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x18, "PMEKHCELADI__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PMEKHCELADI__u_u_c_u_DisplayClass8_0, activityModuleID) == 0x20, "PMEKHCELADI__u_u_c_u_DisplayClass8_0.activityModuleID offset mismatch");
UNITYSDK_DIAG_POP
