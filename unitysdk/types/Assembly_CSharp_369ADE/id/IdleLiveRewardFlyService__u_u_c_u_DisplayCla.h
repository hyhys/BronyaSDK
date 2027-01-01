#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C8530)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_U_U_C_U_DISPLAYCLASS44_0_SHOWEQUIPEFFECTBALL_B_0_OFFSET UNITYSDK_OFFSET(0xD6C93C0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveRewardFlyService__u_u_c_u_DisplayClass44_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78884u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_equipEffectFly = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C8530u;
    static constexpr ::std::uintptr_t kRva_m_ShowEquipEffectBall_b_u_0 = 0xD6C93C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveRewardFlyService__u_u_c_u_DisplayClass44_0_TypeDefinitionIndex = 78884u;
#pragma pack(push, 1)
class IdleLiveRewardFlyService__u_u_c_u_DisplayClass44_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveRewardFlyService* u_u_4_u_this; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveEquipEffectBallFly* equipEffectFly; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEquipEffectBall_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEquipEffectBall_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6C93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowEquipEffectBall>b__0"; using Fn = Fn_m_ShowEquipEffectBall_b_u_0; };
    ::System::Void m_ShowEquipEffectBall_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_U_U_C_U_DISPLAYCLASS44_0_SHOWEQUIPEFFECTBALL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_U_U_C_U_DISPLAYCLASS44_0_SHOWEQUIPEFFECTBALL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveRewardFlyService__u_u_c_u_DisplayClass44_0) == 0x20, "IdleLiveRewardFlyService__u_u_c_u_DisplayClass44_0 size mismatch");
static_assert(offsetof(IdleLiveRewardFlyService__u_u_c_u_DisplayClass44_0, u_u_4_u_this) == 0x10, "IdleLiveRewardFlyService__u_u_c_u_DisplayClass44_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService__u_u_c_u_DisplayClass44_0, equipEffectFly) == 0x18, "IdleLiveRewardFlyService__u_u_c_u_DisplayClass44_0.equipEffectFly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
