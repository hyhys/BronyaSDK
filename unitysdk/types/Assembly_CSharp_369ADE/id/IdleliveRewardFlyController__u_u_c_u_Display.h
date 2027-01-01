#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E6460)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_SHOWBOXFLY_B_0_OFFSET UNITYSDK_OFFSET(0xD6E64C0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleliveRewardFlyController__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78765u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_normalFly = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E6460u;
    static constexpr ::std::uintptr_t kRva_m_ShowBoxFly_b_u_0 = 0xD6E64C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleliveRewardFlyController__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 78765u;
#pragma pack(push, 1)
class IdleliveRewardFlyController__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveNormalRewardFly* normalFly; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleliveRewardFlyController* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBoxFly_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBoxFly_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6E64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBoxFly>b__0"; using Fn = Fn_m_ShowBoxFly_b_u_0; };
    ::System::Void m_ShowBoxFly_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_SHOWBOXFLY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_SHOWBOXFLY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleliveRewardFlyController__u_u_c_u_DisplayClass5_0) == 0x20, "IdleliveRewardFlyController__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(IdleliveRewardFlyController__u_u_c_u_DisplayClass5_0, normalFly) == 0x10, "IdleliveRewardFlyController__u_u_c_u_DisplayClass5_0.normalFly offset mismatch");
static_assert(offsetof(IdleliveRewardFlyController__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x18, "IdleliveRewardFlyController__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
