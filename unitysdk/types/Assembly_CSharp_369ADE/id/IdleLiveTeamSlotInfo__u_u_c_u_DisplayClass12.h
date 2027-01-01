#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6DD6D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_U_U_C_U_DISPLAYCLASS12_0_GETNEXTLEVELUPREWARD_B_0_OFFSET UNITYSDK_OFFSET(0xD6DDA10)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamSlotInfo__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78679u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_level = 0x10u;
    static constexpr ::std::size_t kField_limitLevel = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6DD6D0u;
    static constexpr ::std::uintptr_t kRva_m_GetNextLevelUpReward_b_u_0 = 0xD6DDA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamSlotInfo__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 78679u;
#pragma pack(push, 1)
class IdleLiveTeamSlotInfo__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::UInt32 level; // 0x10
    ::System::UInt32 limitLevel; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6DD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNextLevelUpReward_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward*, const ::MethodInfo*);
    struct Hook_m_GetNextLevelUpReward_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6DDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNextLevelUpReward>b__0"; using Fn = Fn_m_GetNextLevelUpReward_b_u_0; };
    ::System::Boolean m_GetNextLevelUpReward_b_u_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_U_U_C_U_DISPLAYCLASS12_0_GETNEXTLEVELUPREWARD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotLevelUpReward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTINFO_U_U_C_U_DISPLAYCLASS12_0_GETNEXTLEVELUPREWARD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamSlotInfo__u_u_c_u_DisplayClass12_0) == 0x18, "IdleLiveTeamSlotInfo__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(IdleLiveTeamSlotInfo__u_u_c_u_DisplayClass12_0, level) == 0x10, "IdleLiveTeamSlotInfo__u_u_c_u_DisplayClass12_0.level offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotInfo__u_u_c_u_DisplayClass12_0, limitLevel) == 0x14, "IdleLiveTeamSlotInfo__u_u_c_u_DisplayClass12_0.limitLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
