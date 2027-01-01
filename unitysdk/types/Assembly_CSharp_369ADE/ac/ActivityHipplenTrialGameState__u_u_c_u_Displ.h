#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD648330)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_U_U_C_U_DISPLAYCLASS4_0_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_B_0_OFFSET UNITYSDK_OFFSET(0xD648840)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_U_U_C_U_DISPLAYCLASS4_0_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_B_1_OFFSET UNITYSDK_OFFSET(0xD648A30)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79102u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_game = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD648330u;
    static constexpr ::std::uintptr_t kRva_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_0 = 0xD648840u;
    static constexpr ::std::uintptr_t kRva_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_1 = 0xD648A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 79102u;
#pragma pack(push, 1)
class ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* game; // 0x10
    ::RPG::Client::ActivityHipplen::ActivityHipplenTrialGameState* u_u_4_u_this; // 0x18
    ::System::Action* u_u_9_u_1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD648330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD648840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnEnter>b__0"; using Fn = Fn_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_0; };
    ::System::Void m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_U_U_C_U_DISPLAYCLASS4_0_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_U_U_C_U_DISPLAYCLASS4_0_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD648A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnEnter>b__1"; using Fn = Fn_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_1; };
    ::System::Void m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_U_U_C_U_DISPLAYCLASS4_0_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRIALGAMESTATE_U_U_C_U_DISPLAYCLASS4_0_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0) == 0x28, "ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0, game) == 0x10, "ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0.game offset mismatch");
static_assert(offsetof(ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0, u_u_9_u_1) == 0x20, "ActivityHipplenTrialGameState__u_u_c_u_DisplayClass4_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
