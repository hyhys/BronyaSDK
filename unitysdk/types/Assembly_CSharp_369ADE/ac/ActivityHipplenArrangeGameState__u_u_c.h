#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD625130)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD625170)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_U_U_C_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_B_2_0_OFFSET UNITYSDK_OFFSET(0xD625180)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenArrangeGameState__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79083u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x2AB60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2AB68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD625130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD625170u;
    static constexpr ::std::uintptr_t kRva_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_2_0 = 0xD625180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenArrangeGameState__u_u_c_TypeDefinitionIndex = 79083u;
#pragma pack(push, 1)
class ActivityHipplenArrangeGameState__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityHipplenArrangeGameState__u_u_c_TypeDefinitionIndex, 0x2AB60u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityHipplen::ActivityHipplenArrangeGameState__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenArrangeGameState__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityHipplenArrangeGameState__u_u_c_TypeDefinitionIndex, 0x2AB68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD625130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD625170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD625180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RPG.Client.ActivityHipplen.IActivityHipplenGameState.OnEnter>b__2_0"; using Fn = Fn_m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_2_0; };
    ::System::Void m_RPG_Client_ActivityHipplen_IActivityHipplenGameState_OnEnter_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_U_U_C_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENARRANGEGAMESTATE_U_U_C_RPG_CLIENT_ACTIVITYHIPPLEN_IACTIVITYHIPPLENGAMESTATE_ONENTER_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenArrangeGameState__u_u_c) == 0x10, "ActivityHipplenArrangeGameState__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
